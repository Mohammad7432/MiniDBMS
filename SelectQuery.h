#ifndef SELECT_QUERY_H
#define SELECT_QUERY_H

#include "Query.h"
#include <string>

class SelectQuery : public Query {
private:
    std::string tableName;
    std::string whereColumn;
    std::string whereValue;
    bool hasWhere;

public:
    SelectQuery(const std::string& name);
    SelectQuery(const std::string& name,
                const std::string& column,
                const std::string& value);

    void execute(Database& db) override;
};

#endif

