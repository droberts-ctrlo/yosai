#ifndef COLUMN_H
#define COLUMN_H

#include <stdint.h>
#include "constants.h"

typedef uint8_t ColumnType;

typedef struct Column {
    char name[MAX_STRING_LEN];
    ColumnType type;
    uint32_t length;
} Column;

Column make_column(const char* name, ColumnType type, uint32_t length);
void write(Column col);
Column read();

#endif
