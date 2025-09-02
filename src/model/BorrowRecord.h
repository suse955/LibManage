//
// Created by LinJun on 2025/8/10.
//

#ifndef BORROWRECORD_H
#define BORROWRECORD_H
#include <ctime>

#include "Book.h"
#include "User.h"
#include<chrono>
class BorrowRecord {
static std::hash<std::string> hasher;
private:
    User user;
    Book book;
    std::time_t startTime;
    std::time_t endTime;
    std::string id;

public:
    BorrowRecord(const User& user, const Book& book);

    User getUser() const;

    Book getBook() const;

    std::time_t getStartTime() const;

    std::time_t getEndTime() const;

    std::string getId() const;

    void setStartTime();

    void setEndTime();

    void setUser(const User& user);

    void setBook(Book &book);

    bool isOutTime() const;

    friend std::ostream& operator<<(std::ostream& os, const BorrowRecord& b);
};

#endif //BORROWRECORD_H
