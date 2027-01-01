#include "column.h"
#include <string>

Column::Column() : Column("", COLUMN_UNDEFINED) {}
Column::Column(std::string name, ColumnType type) : name(name), type(type) {}
