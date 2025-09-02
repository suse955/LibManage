//
// Created by LinJun on 2025/8/10.
//

#ifndef READER_H
#define READER_H
#include "User.h"
#include <deque>
#include "Account.h"
#include "Book.h"
#include "BorrowRecord.h"

class Reader {
private:
    std::deque<Book> Books; // 已借书籍列表
    std::deque<BorrowRecord> borrow_records;
    Account* account;
public:
    // Reader();
    Reader( std::string& username,  std::string& password,  std::string& email );;
    const std::deque<Book>& getBorrowedBooks() const;;
    void setBorrowedBooks(const std::deque<Book>& books);;
    void displayBooks();
};


#endif //READER_H
