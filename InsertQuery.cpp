#include "InsertQuery.h"
#include "Database.h"

InsertQuery::InsertQuery(const std::string& name,
                         const std::vector<std::string>& vals)
    : tableName(name), values(vals) {}

void InsertQuery::execute(Database& db) {
    db.insertInto(tableName, values);
}

