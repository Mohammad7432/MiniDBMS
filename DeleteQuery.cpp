#include "DeleteQuery.h"
#include "Database.h"

DeleteQuery::DeleteQuery(const std::string& table,
                         const std::string& col,
                         const std::string& val)
    : tableName(table), column(col), value(val) {}

void DeleteQuery::execute(Database& db) {
    db.deleteWhere(tableName, column, value);
}

