#ifndef TABLE_H
#define TABLE_H

#include "constants.h"
#include "column.h"

typedef struct Table {
    char name[MAX_STRING_LEN];
    Column* columns;
    int column_count;
} Table;

Table make_table(const char* name);
void add_column(Table* t, Column c);
void write_table(Table t);
Table read_table();

#endif
