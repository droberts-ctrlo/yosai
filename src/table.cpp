#include "table.h"

#include <string>
#include <iostream>
#include <fstream>
#include <cstdint>
#include <limits>

Table::Table(std::string name): name(name), column_count(0) {}

void Table::addColumn(Column c) {
    columns[column_count++] = c;
}

void Table::write() {
    std::ofstream fout(name + ".tbl", std::ios::binary | std::ios::trunc);
    if (!fout) {
        std::cerr << "Error opening file\n";
        return;
    }

    const auto writeString = [&fout](const std::string& value) {
        const std::uint64_t size = value.size();
        fout.write(reinterpret_cast<const char*>(&size), sizeof(size));
        fout.write(value.data(), static_cast<std::streamsize>(value.size()));
    };

    writeString(name);
    const std::uint32_t count = static_cast<std::uint32_t>(column_count);
    fout.write(reinterpret_cast<const char*>(&count), sizeof(count));
    for (int i = 0; i < column_count; ++i) {
        writeString(columns[i].getName());
        const std::int32_t type = static_cast<std::int32_t>(columns[i].getType());
        fout.write(reinterpret_cast<const char*>(&type), sizeof(type));
    }
    if (!fout) {
        std::cerr << "Error writing file\n";
    }
}

void Table::load() {
    std::ifstream fin(name + ".tbl", std::ios::binary);
    if(!fin) {
        std::cerr << "Error opening file\n";
        return;
    }
    const auto readString = [&fin](std::string& value) -> bool {
        std::uint64_t size = 0;
        if (!fin.read(reinterpret_cast<char*>(&size), sizeof(size)) ||
            size > value.max_size() ||
            size > static_cast<std::uint64_t>(std::numeric_limits<std::streamsize>::max())) {
            return false;
        }
        value.resize(static_cast<std::size_t>(size));
        return size == 0 || static_cast<bool>(fin.read(&value[0], static_cast<std::streamsize>(size)));
    };

    std::string table_name;
    std::uint32_t count = 0;
    if (!readString(table_name) ||
        !fin.read(reinterpret_cast<char*>(&count), sizeof(count)) ||
        count > static_cast<std::uint32_t>(std::numeric_limits<int>::max())) {
        std::cerr << "Error reading file\n";
        return;
    }
    name = table_name;
    column_count = 0;
    for (std::uint32_t i = 0; i < count; ++i) {
        std::int32_t type = 0;
        std::string col_name;
        if (!readString(col_name) || !fin.read(reinterpret_cast<char*>(&type), sizeof(type))) {
            std::cerr << "Error reading file\n";
            return;
        }
        columns[column_count++] = Column(col_name, static_cast<ColumnType>(type));
    }
}
