//
// Created by LinJun on 2025/8/10.
//

#ifndef USERREPOSITORY_H
#define USERREPOSITORY_H
#include <map>
#include "User.h"
#include "FileUtils.h"
#include "MyExcept.h"

class UserRepository {
private:
    std::map<const std::string, User> users;
    std::string filePath;
public:
    UserRepository(const std::string& filename);

    bool addUser(std::string username, std::string password, std::string email);

    bool deleteUser(std::string username, std::string password, std::string email);

    User find(std::string id);

    bool updateUser(std::string username, std::string password, std::string email,std::string new_username,std::string new_password,std::string new_email);
};



#endif //USERREPOSITORY_H































