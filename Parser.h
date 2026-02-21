#ifndef PARSER_H
#define PARSER_H

#include <memory>
#include <string>

class Query;

class Parser {
public:
    std::unique_ptr<Query> parse(const std::string& input);

private:
    std::string toUpper(const std::string& input);
};

#endif

