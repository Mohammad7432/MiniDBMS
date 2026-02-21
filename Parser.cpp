#include "Parser.h"
#include "CreateTableQuery.h"
#include "InsertQuery.h"
#include "SelectQuery.h"
#include "DeleteQuery.h"

#include <sstream>
#include <algorithm>
#include <iostream>

std::string Parser::toUpper(const std::string& input) {
    std::string result = input;
    std::transform(result.begin(), result.end(),
                   result.begin(), ::toupper);
    return result;
}

std::unique_ptr<Query> Parser::parse(const std::string& input) {

    std::stringstream ss(input);
    std::string word;

    ss >> word;
    word = toUpper(word);

    // CREATE TABLE
    if (word == "CREATE") {
        ss >> word;
        if (toUpper(word) != "TABLE") return nullptr;

        std::string tableName;
        ss >> tableName;

        std::string columnsPart;
        getline(ss, columnsPart);

        size_t start = columnsPart.find("(");
        size_t end = columnsPart.find(")");

        if (start == std::string::npos || end == std::string::npos)
            return nullptr;

        std::string cols = columnsPart.substr(start + 1, end - start - 1);

        std::stringstream colStream(cols);
        std::string col;
        std::vector<std::string> columns;

        while (getline(colStream, col, ',')) {
            col.erase(remove_if(col.begin(), col.end(), ::isspace), col.end());
            columns.push_back(col);
        }

        return std::make_unique<CreateTableQuery>(tableName, columns);
    }

    // INSERT
    if (word == "INSERT") {
        ss >> word;
        if (toUpper(word) != "INTO") return nullptr;

        std::string tableName;
        ss >> tableName;

        ss >> word;
        if (toUpper(word) != "VALUES") return nullptr;

        std::string valuesPart;
        getline(ss, valuesPart);

        size_t start = valuesPart.find("(");
        size_t end = valuesPart.find(")");

        if (start == std::string::npos || end == std::string::npos)
            return nullptr;

        std::string vals = valuesPart.substr(start + 1, end - start - 1);

        std::stringstream valStream(vals);
        std::string val;
        std::vector<std::string> values;

        while (getline(valStream, val, ',')) {
            val.erase(remove_if(val.begin(), val.end(), ::isspace), val.end());
            values.push_back(val);
        }

        return std::make_unique<InsertQuery>(tableName, values);
    }

    // SELECT
    if (word == "SELECT") {
        std::string star;
        ss >> star;

        ss >> word; // FROM

        std::string tableName;
        ss >> tableName;

        std::string next;
        ss >> next;

        if (toUpper(next) == "WHERE") {
            std::string condition;
            ss >> condition;

            size_t eq = condition.find("=");

            std::string col = condition.substr(0, eq);
            std::string val = condition.substr(eq + 1);

            return std::make_unique<SelectQuery>(tableName, col, val);
        }

        return std::make_unique<SelectQuery>(tableName);
    }

    // DELETE
    if (word == "DELETE") {
        ss >> word; // FROM
        std::string tableName;
        ss >> tableName;

        ss >> word; // WHERE
        std::string condition;
        ss >> condition;

        size_t eq = condition.find("=");

        std::string col = condition.substr(0, eq);
        std::string val = condition.substr(eq + 1);

        return std::make_unique<DeleteQuery>(tableName, col, val);
    }

    return nullptr;
}

