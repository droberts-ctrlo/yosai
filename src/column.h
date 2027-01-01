#ifndef COLUMN_H
#define COLUMN_H

#include <string>

enum ColumnType
{
    COLUMN_UNDEFINED,
    COLUMN_ID,
    COLUMN_STRING,
    COLUMN_INT
};

class Column
{
public:
    Column();
    Column(std::string name, ColumnType type);
    std::string getName() const { return name; }
    ColumnType getType() const { return type; }
private:
    std::string name;
    ColumnType type;
};

#endif
