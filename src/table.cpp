#include "table.hpp"
#include <cstring>

Table::Table(const char* name)
{
    strncpy(this->name, name, COLUMN_MAX_LEN);
    this->columns = nullptr;
    this->column_count = 0;
}

Table::~Table() {
    delete[] this->columns;
}

void Table::addColumn(Column c) {}

void Table::write() {}
void Table::load() {}
