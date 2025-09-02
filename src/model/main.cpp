//
// Created by LinJun on 2025/8/16.
//
#include "Admin.h"
#include "Book.h"
#include "User.h"
#include "BorrowRecord.h"
#include "Reader.h"
#include <iostream>
void test_Admin(Admin admin) {
    std::cout << admin.getId() << std::endl;
    std::cout << admin.getEmail() << std::endl;
    std::cout << admin.getPassword()<< std::endl;
    std::cout << admin.getUsername() << std::endl;

}
int main() {
    std::string username{"xielingjun"};
    std::string password{"sunshine"};
    std::string email{"3159967410@qq.com"};
    std::string role{"admin"};
    Admin admin(username, password, email, role);
    test_Admin(admin);
    User user(username, password, email, role);
    Reader reader(username, password, email, role);
    Book book("C++ Primer", "Lippman", "123456", "Pearson", 2012, 10);
    BorrowRecord borrowRecord(user, book);



}
