//
// Created by LinJun on 2025/8/10.
//

#ifndef BORROWSERVICE_H
#define BORROWSERVICE_H
#include <map>
#include <string>

#include "BorrowRecord.h"


class BorrowRepository {
    std::string path;
    std::map<std::string,BorrowRecord> borrow_records;
public:
    explicit BorrowRepository(std::string& path);
    bool addBorrowRecord(BorrowRecord& record);
    bool deleteBorrowRecord(BorrowRecord &record);
    bool updateBorrowRecord(BorrowRecord &record);
    BorrowRecord findBorrowRecord(std::string username, std::string password);
};



#endif //BORROWSERVICE_H
