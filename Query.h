#ifndef QUERY_H
#define QUERY_H

class Database;

class Query {
public:
    virtual ~Query() = default;
    virtual void execute(Database& db) = 0;
};

#endif

