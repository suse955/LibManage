//
// Created by LinJun on 2025/8/10.
//

#ifndef ADMIN_H
#define ADMIN_H
#include "Account.h"
#include "User.h"


class Admin {
private:
    Account* account;
public:
    Admin( std::string& username,  std::string& password,  std::string& email);
};
#endif //ADMIN_H
