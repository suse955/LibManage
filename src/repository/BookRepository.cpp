//
// Created by LinJun on 2025/8/10.
//

#include "BookRepository.h"
#include "FileUtils.h"

BookRepository::BookRepository(const std::string &path):path(path) {
    FileUtils::loadFromFile<Book>(path, books, FileUtils::parseBook);
}

bool BookRepository::addBook( Book& book) {
    std::string bookid = book.getISBN();
    if (!books.contains(bookid)) {
        books.insert(std::make_pair(bookid, book));
        FileUtils::saveToFile(path, books);
        return true;
    }else {
        throw std::runtime_error("Book already exists");
    }
}

bool BookRepository::deleteBook(Book book) {

    std::string bookid = book.getISBN();
    if (!books.contains(bookid)) {
        throw std::runtime_error("Book does not exists");
    }else {
        books.erase(bookid);
        return true;
    }
}

bool BookRepository::updateBook(Book one ,Book other) {

    if (!books.contains(one.getISBN())) {
        throw std::runtime_error("Book does not exists");
    }else {
        books.erase(one.getISBN());
        this->addBook(other);
        return true;
    }
}
Book BookRepository::findBook(const std::string &title) {
    const std::string id = std::to_string(std::hash<std::string>()(title));
    if (!books.contains(id)) {
        throw std::runtime_error("Book does not exists");
    }else {
        return books.find(id)->second;
    }
}

int BookRepository::totalBooksNums() const {
    int total = 0;
    for (const auto &b : books) {
        total += b.second.getTotalCopies();
    }
    return total;
}

size_t BookRepository::totalBooksType() const  {
    return books.size();
}
