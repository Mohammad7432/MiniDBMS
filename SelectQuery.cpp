#include "SelectQuery.h"
#include "Database.h"

SelectQuery::SelectQuery(const std::string& name)
    : tableName(name), hasWhere(false) {}

SelectQuery::SelectQuery(const std::string& name,
                         const std::string& column,
                         const std::string& value)
    : tableName(name), whereColumn(column),
      whereValue(value), hasWhere(true) {}

void SelectQuery::execute(Database& db) {

    if (hasWhere)
        db.selectWhere(tableName, whereColumn, whereValue);
    else
        db.selectAll(tableName);
}

