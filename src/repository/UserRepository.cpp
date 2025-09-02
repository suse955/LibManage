//
// Created by LinJun on 2025/8/10.
//

#include "UserRepository.h"

UserRepository::UserRepository(const std::string& filename):filePath(filename) {
    FileUtils::loadFromFile<User>(filename, users,FileUtils::parseUser);
}

bool UserRepository::addUser(std::string username, std::string password, std::string email) {
    User user(username, password, email);
    std::string userid = user.getId();
    if (users.find(userid) == users.end()) {
        users.insert(std::make_pair(userid, user));
        FileUtils::saveToFile(filePath, users);
        return true;
    }else {
        throw (MyException("the user already exists"));
    }

}

bool UserRepository::deleteUser(std::string username, std::string password, std::string email) {
    User user(username, password, email);
    std::string userid = user.getId();
    if (users.find(userid) == users.end()) {
        throw (MyException("the user does not exist"));
    }else {
        users.erase(userid);
        FileUtils::saveToFile(filePath, users);
        return true;
    }
}

User UserRepository::find(std::string id) {
    if (users.find(id) == users.end()) {
        throw (MyException("the user does not exist"));
    }else {
        return users.at(id);
    }
}

bool UserRepository::updateUser(std::string username, std::string password, std::string email, std::string new_username,
    std::string new_password, std::string new_email) {
    User user(username, password, email),user1(new_username,new_password,new_email);
    std::string userid = user.getId();
    if (users.find(userid) == users.end()) {
        throw (MyException("the user does not exist"));
    }else {
        users.erase(userid);
    }
    users.insert(std::make_pair(user1.getId(), user1));
    FileUtils::saveToFile(filePath, users);

    return true;
}
