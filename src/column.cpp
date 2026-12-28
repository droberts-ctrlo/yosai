#include "column.hpp"
#include <cstring>
#include <cstdio>

Column::Column(const char* name, uint32_t length, ColumnType type) {
    strncpy(this->name, name, COLUMN_MAX_LEN);
    this->length = length;
    this->type = type;
}

Column::~Column() {}

void Column::write() {
    fwrite(name, 1, COLUMN_MAX_LEN, stdout);
    fwrite(&length, 4, 1, stdout);
    fwrite(&type, 4, 1, stdout);
}

void Column::load() {
    fread(name, 1, COLUMN_MAX_LEN, stdin);
    fread(&length, 4, 1, stdin);
    fread(&type, 4, 1, stdin);
}
