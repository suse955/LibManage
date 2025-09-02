//
// Created by LinJun on 2025/8/10.
//

#include "FileUtils.h"
#include <string>

Book FileUtils::parseBook(const std::string &line,char split) {
    size_t len = line.length();
    std::vector<size_t> positions;
    for (size_t i = 0; i < len; i++) {
        char c = line[i];
        if (c == split) {
            positions.push_back(i);
        }
    }
    std::string isbn = line.substr(0, positions[0]);
    std::string title = line.substr(positions[0]+1,positions[1]-positions[0]-1);
    std::string author = line.substr(positions[1]+1,positions[2]-positions[1]-1);
    std::string publisher = line.substr(positions[2]+1,positions[3]-positions[2]-1);
    int year = std::stoi(line.substr(positions[3]+1,positions[4]-positions[3]-1));
    int totalCopies = std::stoi(line.substr(positions[4]+1));
    // std::cout << title << std::endl;
    return {isbn,title,author,publisher,year,totalCopies};
}

User FileUtils::parseUser(const std::string &line,char split) {
    std::string un = "1";
    std::string ps = "2";
    std::string em = "3";
    std::string role = "4";
    return {un,ps,em,role};

}

