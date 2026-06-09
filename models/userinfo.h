#pragma once
#pragma execution_character_set("utf-8")

#include <QString>

enum class UserRole {
    Invalid,
    Admin,
    Monitor,
    Manager,
    DevOps
};

struct UserInfo {
    QString username;
    UserRole role;

    UserInfo() : role(UserRole::Invalid) {}
    UserInfo(const QString& name, UserRole r) : username(name), role(r) {}
};
