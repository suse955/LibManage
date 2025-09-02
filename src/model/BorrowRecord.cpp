//
// Created by LinJun on 2025/8/13.
//
#include "BorrowRecord.h"
std::hash<std::string> BorrowRecord::hasher= std::hash<std::string>();
BorrowRecord::BorrowRecord(const User &user, const Book &book): user(user), book(book) {
    // 获取当前时间作为开始时间
    auto now = std::chrono::system_clock::now();
    startTime = std::chrono::system_clock::to_time_t(now);

    // 计算一个月后的时间作为结束时间
    // 注意：chrono库没有直接的月份加减，这里用30天作为近似
    auto one_month_later = now + std::chrono::days(30);
    endTime = std::chrono::system_clock::to_time_t(one_month_later);
    id = std::to_string(hasher(std::to_string(hasher(user.getId()) + hasher(book.getISBN()))));
}

User BorrowRecord::getUser() const {
    return user;
}

Book BorrowRecord::getBook() const {
    return book;
}

std::time_t BorrowRecord::getStartTime() const {
    return startTime;
}

std::time_t BorrowRecord::getEndTime() const {
    return endTime;
}

std::string BorrowRecord::getId() const {
    return id;
}

void BorrowRecord::setStartTime() {
    startTime = std::chrono::system_clock::to_time_t(std::chrono::system_clock::now());
}

void BorrowRecord::setEndTime() {
    endTime = std::chrono::system_clock::to_time_t(std::chrono::system_clock::now());
}

void BorrowRecord::setUser(const User &user) {
    this->user = user;
}

void BorrowRecord::setBook(Book &book) {
    this->book = book;
}

bool BorrowRecord::isOutTime() const {
    auto now = std::chrono::system_clock::to_time_t(std::chrono::system_clock::now());
    return now > startTime;
}

std::ostream & operator<<(std::ostream &os, const BorrowRecord &b) {
    // 方法1：使用中间变量存储转换结果（兼容所有系统）
    std::time_t start_time = b.getStartTime();
    std::time_t end_time = b.getEndTime();

    std::tm start_tm = *std::localtime(&start_time);  // 复制到本地变量
    std::tm end_tm = *std::localtime(&end_time);      // 复制到本地变量

    // 方法2：使用线程安全版本（根据系统选择）
    // POSIX系统（Linux/macOS）:
    // std::tm start_tm, end_tm;
    // std::localtime_r(&start_time, &start_tm);
    // std::localtime_r(&end_time, &end_tm);

    // Windows系统:
    // std::tm start_tm, end_tm;
    // std::localtime_s(&start_tm, &start_time);
    // std::localtime_s(&end_time, &end_tm);

    // 格式化时间字符串
    char start_str[100];
    char end_str[100];
    std::strftime(start_str, sizeof(start_str), "%Y-%m-%d %H:%M:%S", &start_tm);
    std::strftime(end_str, sizeof(end_str), "%Y-%m-%d %H:%M:%S", &end_tm);

    os << b.getUser() << '\t' << b.getBook() << '\t' << start_str << '\t' << end_str << '\n';
    return os;
}
