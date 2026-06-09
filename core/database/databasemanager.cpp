#include "DatabaseManager.h"
#include <QSqlQuery>
#include <QSqlError>
#include <QCoreApplication>
#include <QDir>
#include <QDebug>

DatabaseManager::DatabaseManager() {
}

DatabaseManager::~DatabaseManager() {
    if (m_database.isOpen()) {
        m_database.close();
    }
}

DatabaseManager& DatabaseManager::getInstance() {
    static DatabaseManager instance;
    return instance;
}

bool DatabaseManager::initDatabase() {
    if (m_database.isOpen()) {
        return true;
    }

    m_database = QSqlDatabase::addDatabase("QSQLITE");
    QString dbPath = QCoreApplication::applicationDirPath() + "/data.db";
    m_database.setDatabaseName(dbPath);

    if (!m_database.open()) {
        qDebug() << "Database connection failed:" << m_database.lastError().text();
        return false;
    }

    if (!createTables()) {
        return false;
    }

    insertDefaultUsers();

    return true;
}

bool DatabaseManager::isConnected() const {
    return m_database.isOpen();
}

bool DatabaseManager::createTables() {
    QSqlQuery query;

    QString createTableSql = R"(
        CREATE TABLE IF NOT EXISTS users (
            username TEXT PRIMARY KEY,
            password TEXT NOT NULL,
            role TEXT NOT NULL
        )
    )";

    if (!query.exec(createTableSql)) {
        qDebug() << "Create table failed:" << query.lastError().text();
        return false;
    }

    return true;
}

bool DatabaseManager::insertDefaultUsers() {
    QSqlQuery checkQuery;
    checkQuery.exec("SELECT COUNT(*) FROM users");
    if (checkQuery.next() && checkQuery.value(0).toInt() > 0) {
        return true;
    }

    struct UserData {
        QString username;
        QString password;
        UserRole role;
    };

    QList<UserData> users = {
        {"admin", "123", UserRole::Admin},
        {"monitor", "123", UserRole::Monitor},
        {"manager", "123", UserRole::Manager},
        {"devops", "123", UserRole::DevOps}
    };

    QSqlQuery query;
    for (const auto& user : users) {
        query.prepare("INSERT INTO users (username, password, role) VALUES (?, ?, ?)");
        query.addBindValue(user.username);
        query.addBindValue(user.password);
        query.addBindValue(roleToString(user.role));
        
        if (!query.exec()) {
            qDebug() << "Insert user failed:" << query.lastError().text();
        }
    }

    return true;
}

UserInfo DatabaseManager::verifyUser(const QString& username, const QString& password) {
    QSqlQuery query;
    query.prepare("SELECT username, role FROM users WHERE username = ? AND password = ?");
    query.addBindValue(username);
    query.addBindValue(password);

    if (query.exec() && query.next()) {
        QString user = query.value(0).toString();
        QString roleStr = query.value(1).toString();
        return UserInfo(user, stringToRole(roleStr));
    }

    return UserInfo();
}

UserRole DatabaseManager::stringToRole(const QString& roleStr) {
    if (roleStr == "Admin") return UserRole::Admin;
    if (roleStr == "Monitor") return UserRole::Monitor;
    if (roleStr == "Manager") return UserRole::Manager;
    if (roleStr == "DevOps") return UserRole::DevOps;
    return UserRole::Invalid;
}

QString DatabaseManager::roleToString(UserRole role) {
    switch (role) {
        case UserRole::Admin: return "Admin";
        case UserRole::Monitor: return "Monitor";
        case UserRole::Manager: return "Manager";
        case UserRole::DevOps: return "DevOps";
        default: return "Invalid";
    }
}
