//
// Created by LinJun on 2025/8/10.
//

#ifndef FILEUTILS_H
#define FILEUTILS_H
#include <fstream>
#include <map>

#include "Book.h"
#include "User.h"
#include "MyExcept.h"
namespace  FileUtils {
    template<typename T,typename T2>
    void loadFromFile(const std::string &path, std::map<const std::string,T>& books, T2 parser) {
        std::ifstream input(path);
        if(input) {
            std::string line;
            while (getline(input,line)) {
                if(!line.empty()) {
                    T data = parser(line,'\t');
                    books.insert(std::make_pair(data.getId(),data));
                }
            }
        }else {
            std::cerr<<"Error loading file: "<<path<<std::endl;
        }
    }
    Book parseBook(const std::string &line, char split);


    User parseUser(const std::string &line, char split);
    template<typename T>
    void saveToFile(const std::string&  path,T container) {
        std::ofstream outputFile(path,std::ios::out);
        if (!outputFile) {
            throw MyException("Could not open file "  + path);
        }else {
            for (auto it : container) {
                outputFile << it.second << std::endl;
            }
        }
    }

    template<typename T>
    class FileLoad {
        public:
        virtual ~FileLoad() = default;

        virtual void line_parse(const std::string& line) = 0;
    };

    class CSVFileLoader : public FileLoad<CSVFileLoader> {
    public:
        void line_parse(const std::string &line) override;
    };
    class TabFileLoader : public FileLoad<TabFileLoader> {
    public:
        void line_parse(const std::string &line) override;
    };

};



#endif //FILEUTILS_H
