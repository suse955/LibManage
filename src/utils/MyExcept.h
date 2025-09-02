//
// Created by LinJun on 2025/8/12.
//

#ifndef MYEXCEPT_H
#define MYEXCEPT_H

#include <exception>
#include <string>

class MyException : public std::exception {
private:
    std::string message;
public:
    MyException(const std::string& message):message(message){}
    const char* what() const noexcept override  {
        return message.c_str();
    }
};



#endif //MYEXCEPT_H
