#include "column.hpp"
#include <cstring>

Column::Column(const char* name, int length, ColumnType type) {
    strncpy(this->name, name, COLUMN_MAX_LEN);
    this->length = length;
    this->type = type;
}

Column::~Column() {}

void Column::write() {}
void Column::load() {}
