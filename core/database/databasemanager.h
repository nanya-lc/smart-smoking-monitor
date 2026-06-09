#pragma once
#pragma execution_character_set("utf-8")

#include <QSqlDatabase>
#include <QString>
#include "../../models/UserInfo.h"

class DatabaseManager {
public:
    static DatabaseManager& getInstance();

    bool initDatabase();
    bool isConnected() const;
    UserInfo verifyUser(const QString& username, const QString& password);

private:
    DatabaseManager();
    ~DatabaseManager();
    DatabaseManager(const DatabaseManager&) = delete;
    DatabaseManager& operator=(const DatabaseManager&) = delete;

    bool createTables();
    bool insertDefaultUsers();
    UserRole stringToRole(const QString& roleStr);
    QString roleToString(UserRole role);

    QSqlDatabase m_database;
};
