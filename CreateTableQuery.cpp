#include "CreateTableQuery.h"
#include "Database.h"

CreateTableQuery::CreateTableQuery(const std::string& name,
                                   const std::vector<std::string>& cols)
    : tableName(name), columns(cols) {}

void CreateTableQuery::execute(Database& db) {
    db.createTable(tableName, columns);
}

