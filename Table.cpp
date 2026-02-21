#include "Table.h"
#include <iostream>
#include <fstream>
#include <sstream>
#include <filesystem>

Table::Table(const std::string& tableName,
             const std::vector<std::string>& cols)
    : name(tableName), columns(cols) {
    filename = name + ".csv";

    if (columns.empty())
        loadColumns();
}

void Table::loadColumns() {
    std::ifstream file(filename);
    if (!file.is_open()) return;

    std::string header;
    getline(file, header);

    std::stringstream ss(header);
    std::string col;

    while (getline(ss, col, ','))
        columns.push_back(col);

    file.close();
}

bool Table::create() {
    if (std::filesystem::exists(filename)) {
        std::cout << "Table already exists.\n";
        return false;
    }

    std::ofstream file(filename);

    for (size_t i = 0; i < columns.size(); i++) {
        file << columns[i];
        if (i != columns.size() - 1)
            file << ",";
    }

    file << "\n";
    file.close();

    std::cout << "Table created.\n";
    return true;
}

bool Table::insertRow(const std::vector<std::string>& values) {

    if (values.size() != columns.size()) {
        std::cout << "Column count mismatch.\n";
        return false;
    }

    std::ofstream file(filename, std::ios::app);

    for (size_t i = 0; i < values.size(); i++) {
        file << values[i];
        if (i != values.size() - 1)
            file << ",";
    }

    file << "\n";
    file.close();

    std::cout << "1 row inserted.\n";
    return true;
}

void Table::selectAll() {
    std::ifstream file(filename);
    std::string line;

    while (getline(file, line))
        std::cout << line << "\n";

    file.close();
}

void Table::selectWhere(const std::string& col,
                        const std::string& val) {

    int index = -1;
    for (size_t i = 0; i < columns.size(); i++)
        if (columns[i] == col) index = i;

    if (index == -1) {
        std::cout << "Column not found.\n";
        return;
    }

    std::ifstream file(filename);
    std::string header;
    getline(file, header);
    std::cout << header << "\n";

    std::string line;
    while (getline(file, line)) {
        std::stringstream ss(line);
        std::string cell;
        std::vector<std::string> row;

        while (getline(ss, cell, ','))
            row.push_back(cell);

        if (row[index] == val)
            std::cout << line << "\n";
    }

    file.close();
}

bool Table::deleteWhere(const std::string& col,
                        const std::string& val) {

    int index = -1;
    for (size_t i = 0; i < columns.size(); i++)
        if (columns[i] == col) index = i;

    if (index == -1) {
        std::cout << "Column not found.\n";
        return false;
    }

    std::ifstream file(filename);
    std::vector<std::string> lines;
    std::string header;

    getline(file, header);
    lines.push_back(header);

    std::string line;
    int count = 0;

    while (getline(file, line)) {
        std::stringstream ss(line);
        std::string cell;
        std::vector<std::string> row;

        while (getline(ss, cell, ','))
            row.push_back(cell);

        if (row[index] == val)
            count++;
        else
            lines.push_back(line);
    }

    file.close();

    std::ofstream out(filename, std::ios::trunc);
    for (auto& l : lines)
        out << l << "\n";

    out.close();

    std::cout << count << " row(s) deleted.\n";
    return true;
}

