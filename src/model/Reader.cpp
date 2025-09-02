//
// Created by LinJun on 2025/8/13.
//
#include "Reader.h"

Reader::Reader(std::string &username, std::string &password, std::string &email): account(
    new Account(username, password, email, "reader")) {
}


const std::deque<Book> & Reader::getBorrowedBooks() const {
    return Books;
}

void Reader::setBorrowedBooks(const std::deque<Book> &books) {
    Books = books;
}

void Reader::displayBooks() {
    for ( auto& book : Books ) {
        std::cout << book << std::endl;
    }
}
