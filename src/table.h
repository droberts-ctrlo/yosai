#ifndef TABLE_H
#define TABLE_H

#include "constants.h"
#include "column.h"

class Table
{
public:
    Table(std::string name);
    void addColumn(Column c);
    void write();
    void load();
    std::string getName() { return name; }
    int getColumnCount() { return column_count; }
    Column getColumn(int i) { return columns[i]; }
private:
    std::string name;
    Column columns[COLUMN_MAX_LEN];
    int column_count;
};

#endif
