#ifndef TABLE_HPP
#define TABLE_HPP

#include "constants.hpp"
#include "column.hpp"

class Table
{
public:
    Table(const char* name);
    ~Table();
    void addColumn(Column c);
    void write();
    void load();
private:
    char name[COLUMN_MAX_LEN];
    Column* columns;
    int column_count;
};

#endif
