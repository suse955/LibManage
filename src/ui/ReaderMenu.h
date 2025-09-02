//
// Created by LinJun on 2025/8/10.
//

#ifndef READERMENU_H
#define READERMENU_H
#include "UserService.h"


class ReaderMenu {
    UserService& userServ;
    public:
    ReaderMenu(UserService& userServ) : userServ(userServ) {}

    void showMenu() {
        std::cout << "huanying" << std::endl;
        std::cout << "1. Login"<< std::endl;
        std::cout << "2. Register"<< std::endl;
        std::cout << "3. Logout"<< std::endl;
        std::cout << "4. Exit"<< std::endl;
        char c;
        std::cin >> c;
        std::string name, password;
        std::cout << "Enter your name: ";
        std::cin >> name;
        std::cout << "Enter your password: ";
        std::cin >> password;
        switch (c) {
            case '1': {
                userServ.Login(name, password);
                break;
            }
                case '2': {
                break;
            }
                case '3': {
                break;
            }
            case '4': {
                return;
            }

        }
    }

};



#endif //READERMENU_H
