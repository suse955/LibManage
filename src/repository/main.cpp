//
// Created by LinJun on 2025/8/16.
//
#include "BookRepository.h"
#include "BorrowRepository.h"
#include "UserRepository.h"
#include "Book.h"
int main() {
    BookRepository bR{R"(C:\Users\LinJun\CLionProjects\NewLib\src\repository\Book.csv)"};
    std::string b = "Programming Language Pragmatics,Scott,123542,Morgan Kaufmann,2015,85";
    Book book = FileUtils::parseBook(b,',');
    std::cout << bR.totalBooksNums() <<'\t'<< bR.totalBooksType() << std::endl;
    // bR.deleteBook(book);
    std::cout << bR.totalBooksNums() <<'\t'<< bR.totalBooksType() << std::endl;
    bR.addBook(book);
    std::cout << bR.totalBooksNums() <<'\t'<< bR.totalBooksType() << std::endl;
    // Book book2 = bR.findBook("Programming Language Pragmatics");
    // std::cout << (book == book2) << std::endl;
    return 0;
}
