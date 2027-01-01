#include "table.h"

#include <string>
#include <iostream>
#include <fstream>

Table::Table(std::string name): name(name), column_count(0) {}

void Table::addColumn(Column c) {
    columns[column_count++] = c;
}

void Table::write() {
    std::ofstream fout(name + ".tbl", std::ios::out);
    if(!fout) {
        std::cerr << "Error opening file\n";
        return;
    }
    fout << name.c_str() << static_cast<char>(column_count);
    for(int i = 0; i < column_count; i++) {
        fout << columns[i].getName().c_str() << static_cast<char>(columns[i].getType());
    }
    fout.close();
}

void Table::load() {}