//
// Created by LinJun on 2025/8/13.
//
#include "Book.h"

bool operator==(const Book &a, const Book &b) {
    if (a.getISBN() == b.getISBN()) {
        if (a.getTitle() == b.getTitle()) {
            if (a.getAuthor() == b.getAuthor()) {
                if (a.getPublisher() == b.getPublisher()) {
                    if (a.getYear() == b.getYear()) {
                        return true;
                    }

                }
            }
        }
    }
    return false;
}



std::ostream & operator<<(std::ostream &os, const Book &book) {
    os << book.getISBN() << ',' << book.getTitle() << ','<< book.getAuthor() << ','<< book.getPublisher() << ','<< book.getYear() << book.getTotalCopies() << ','<< book.getAvailableCopies();
    return os;
}

Book::Book() {
}

Book::Book(std::string isbn, std::string title, std::string author, std::string publisher, int year, int totalCopies): isbn(std::move(isbn)), title(std::move(title)), author(std::move(author)),
    publisher(std::move(publisher)), year(year),
    totalCopies(totalCopies), availableCopies(totalCopies) {}

const std::string & Book::getISBN() const { return isbn; }

const std::string & Book::getId() const {
    return getISBN();
}

const std::string & Book::getTitle() const { return title; }

const std::string & Book::getAuthor() const { return author; }

const std::string & Book::getPublisher() const { return publisher; }

int Book::getYear() const { return year; }

int Book::getTotalCopies() const { return totalCopies; }

int Book::getAvailableCopies() const { return availableCopies; }

void Book::setTitle(const std::string &t) { title = t; }

void Book::setAuthor(const std::string &a) { author = a; }

void Book::setPublisher(const std::string &p) { publisher = p; }

void Book::setYear(int y) { year = y; }


bool Book::borrowBook() {
    if (availableCopies > 0) {
        --availableCopies;
        return true;
    }
    return false;
}

void Book::returnBook() {
    if (availableCopies < totalCopies) {
        ++availableCopies;
    }
}

bool Book::isEqualBook(const Book &b) const {
    return *this == b ? true : false;
}
