#ifndef DELETE_QUERY_H
#define DELETE_QUERY_H

#include "Query.h"
#include <string>

class DeleteQuery : public Query {
private:
    std::string tableName;
    std::string column;
    std::string value;

public:
    DeleteQuery(const std::string& table,
                const std::string& col,
                const std::string& val);

    void execute(Database& db) override;
};

#endif

