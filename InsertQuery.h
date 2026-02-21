#ifndef INSERT_QUERY_H
#define INSERT_QUERY_H

#include "Query.h"
#include <string>
#include <vector>

class InsertQuery : public Query {
private:
    std::string tableName;
    std::vector<std::string> values;

public:
    InsertQuery(const std::string& name,
                const std::vector<std::string>& vals);

    void execute(Database& db) override;
};

#endif

