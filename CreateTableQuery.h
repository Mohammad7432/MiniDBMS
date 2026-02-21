#ifndef CREATE_TABLE_QUERY_H
#define CREATE_TABLE_QUERY_H

#include "Query.h"
#include <string>
#include <vector>

class CreateTableQuery : public Query {
private:
    std::string tableName;
    std::vector<std::string> columns;

public:
    CreateTableQuery(const std::string& name,
                     const std::vector<std::string>& cols);

    void execute(Database& db) override;
};

#endif

