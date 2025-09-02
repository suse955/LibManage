//
// Created by LinJun on 2025/8/20.
//

#include "Account.h"

Account::Account(std::string &username, std::string &password, std::string &email, std::string role):
    username(username),password(password),email(email),role(role),id(std::to_string(std::hash<std::string>{}(username))) {
}

std::string Account::getUsername() {
    return username;
}

std::string Account::getPassword() {
    return password;
}

std::string Account::getEmail() {
    return email;
}

std::string Account::getRole() {
    return role;
}

std::string Account::getId() {
    return id;
}

void Account::setUsername(std::string &username) {
    this->username = username;
}

void Account::setPassword(std::string &password) {
    this->password = password;
}

void Account::setEmail(std::string &email) {
    this->email = email;
}

void Account::setRole(std::string &role) {
    this->role = role;
}
