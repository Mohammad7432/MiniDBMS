#ifndef TABLE_H
#define TABLE_H

#include <string>
#include <vector>

class Table {
private:
    std::string name;
    std::vector<std::string> columns;
    std::string filename;

    void loadColumns();

public:
    Table(const std::string&, const std::vector<std::string>&);

    bool create();
    bool insertRow(const std::vector<std::string>&);
    void selectAll();
    void selectWhere(const std::string&, const std::string&);
    bool deleteWhere(const std::string&, const std::string&);
};

#endif

