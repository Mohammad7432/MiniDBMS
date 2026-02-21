#ifndef DATABASE_H
#define DATABASE_H

#include <string>
#include <vector>

class Database {
public:
    bool createTable(const std::string&, const std::vector<std::string>&);
    bool insertInto(const std::string&, const std::vector<std::string>&);
    void selectAll(const std::string&);
    void selectWhere(const std::string&, const std::string&, const std::string&);
    bool deleteWhere(const std::string&, const std::string&, const std::string&);
};

#endif

