//
// Created by LinJun on 2025/8/10.
//

#ifndef USERSERVICE_H
#define USERSERVICE_H
#include "UserRepository.h"
#include <functional>

class UserService {
private:
    UserRepository* repository;

public:
    UserService(std::string filename) {
        repository = new UserRepository(filename);

    }
    bool Login( const std::string& username,const std::string& password) {
        std::hash<std::string> hash;
        std::string id = std::to_string(hash(username));
        try {
            const User user = repository->find(id);
            if (user.getPassword() == password) {
                return true;
            }else {
                throw (MyException("the user does not match the password"));
            }
        } catch (MyException& e) {
            std::cerr << e.what() << std::endl;
        }
    }
};



#endif //USERSERVICE_H
