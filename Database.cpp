#include "Database.h"
#include "Table.h"

bool Database::createTable(const std::string& name,
                           const std::vector<std::string>& cols) {
    Table table(name, cols);
    return table.create();
}

bool Database::insertInto(const std::string& name,
                          const std::vector<std::string>& vals) {
    Table table(name, {});
    return table.insertRow(vals);
}

void Database::selectAll(const std::string& name) {
    Table table(name, {});
    table.selectAll();
}

void Database::selectWhere(const std::string& name,
                           const std::string& col,
                           const std::string& val) {
    Table table(name, {});
    table.selectWhere(col, val);
}

bool Database::deleteWhere(const std::string& name,
                           const std::string& col,
                           const std::string& val) {
    Table table(name, {});
    return table.deleteWhere(col, val);
}

