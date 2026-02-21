#include <iostream>
#include "Parser.h"
#include "Database.h"
#include "Query.h"

int main() {
    Parser parser;
    Database db;

    std::cout << "MiniDB Started\n";
    std::cout << "Type EXIT to quit\n";

    std::string input;

    while (true) {
        std::cout << "MiniDB> ";
        std::getline(std::cin, input);

        if (input == "EXIT" || input == "exit")
            break;

        auto query = parser.parse(input);

        if (query)
            query->execute(db);
    }

    return 0;
}

