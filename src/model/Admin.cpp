//
// Created by LinJun on 2025/8/13.
//
#include "Admin.h"


Admin::Admin(std::string &username, std::string &password, std::string &email) : account(
    new Account(username, password, email, "admin")) {
}

