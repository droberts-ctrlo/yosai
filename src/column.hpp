#ifndef COLUMN_HPP
#define COLUMN_HPP

#include "constants.hpp"

enum ColumnType
{
    COLUMN_ID,
    COLUMN_STRING,
    COLUMN_INT
};

class Column
{
public:
    Column(const char* name, int length, ColumnType type);
    ~Column();
    void write();
    void load();
private:
    char name[COLUMN_MAX_LEN];
    int length;
    ColumnType type;
};

#endif
