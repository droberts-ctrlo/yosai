#ifndef COLUMN_HPP
#define COLUMN_HPP

#include <cstdint>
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
    Column(const char* name, uint32_t length, ColumnType type);
    ~Column();
    void write();
    void load();
private:
    char name[COLUMN_MAX_LEN];
    uint32_t length;
    ColumnType type;
};

#endif
