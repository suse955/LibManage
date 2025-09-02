//
// Created by LinJun on 2025/8/10.
//

#ifndef BOOKREPOSITORY_H
#define BOOKREPOSITORY_H
#include <map>
#include <stdexcept>
#include <string>
#include "Book.h"


class BookRepository {
    std::string path;
    std::map<const std::string,Book> books;
    public:
    explicit BookRepository(const std::string& path);

    bool addBook(Book &book);

    bool deleteBook(Book book);

    bool updateBook(Book one, Book other);

    Book findBook(const std::string &title);

    [[nodiscard]]int totalBooksNums() const;

    [[nodiscard]] size_t totalBooksType() const ;
};



#endif //BOOKREPOSITORY_H
