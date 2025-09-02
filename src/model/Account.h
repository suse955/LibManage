//
// Created by LinJun on 2025/8/20.
//

#ifndef ACOUNT_H
#define ACOUNT_H
#include "User.h"


class Account {
private:
    std::string username, password, email, role,id;
public:
    Account( std::string& username,  std::string& password,  std::string& email,std::string role);
    std::string getUsername();
    std::string getPassword();
    std::string getEmail();
    std::string getRole();
    std::string getId();
    void setUsername(std::string& username);
    void setPassword(std::string& password);
    void setEmail(std::string& email);
    void setRole(std::string& role);

};



#endif //ACOUNT_H
