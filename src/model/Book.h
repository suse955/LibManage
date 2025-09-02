//
// Created by LinJun on 2025/8/10.
//

#ifndef BOOK_H
#define BOOK_H
#include <string>
#include <iostream>
class Book {
private:
    std::string isbn;       // ISBN号（唯一标识）
    std::string title;      // 书名
    std::string author;     // 作者
    std::string publisher;  // 出版社
    int year;               // 出版年份
    int totalCopies;        // 总库存
    int availableCopies;    // 可借库存

public:
    Book();
    Book(std::string isbn, std::string title, std::string author,
         std::string publisher, int year, int totalCopies);

    // Getter
    const std::string& getISBN() const;
    const std::string& getId() const;
    const std::string& getTitle() const;

    const std::string& getAuthor() const;

    const std::string& getPublisher() const;

    int getYear() const;

    int getTotalCopies() const;

    int getAvailableCopies() const;

    // Setter
    void setTitle(const std::string& t);

    void setAuthor(const std::string& a);

    void setPublisher(const std::string& p);

    void setYear(int y);

    // 库存管理
    bool borrowBook();

    void returnBook();
    bool isEqualBook(const Book &b) const;
    friend bool operator==(const Book &a, const Book &b);
    friend std::ostream& operator<<(std::ostream& os, const Book& book);
};

#endif //BOOK_H
