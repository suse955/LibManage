//
// Created by LinJun on 2025/8/12.
//
#include <FileUtils.h>
#include <iostream>

int main() {
    std::map<std::string,User> container;
    FileUtils::loadFromFile<User>("filetest_users.txt",container, FileUtils::parse_user_or_book);
    for (auto it : container) {
        std::cout << it.first << std::endl;
        std::cout << it.second << std::endl;
    }
}
