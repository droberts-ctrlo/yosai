#include "column.h"
#include <string.h>
#include <stdio.h>

Column make_column(const char* name, ColumnType type, uint32_t length) {
    Column col;
    strncpy(col.name, name, MAX_STRING_LEN);
    col.length = length;
    col.type = type;
    return col;
}

void write(Column col) {
    fwrite(col.name, 1, MAX_STRING_LEN, stdout);
    fwrite(&col.length, 4, 1, stdout);
    fwrite(&col.type, 4, 1, stdout);
}

Column read() {
    Column col;
    fread(col.name, 1, MAX_STRING_LEN, stdin);
    fread(&col.length, 4, 1, stdin);
    fread(&col.type, 4, 1, stdin);
    return col;
}
