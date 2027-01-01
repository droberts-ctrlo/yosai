#include <iostream>
#include "table.h"

void createTable() {
    std::cout << "Creating Table\n";
    Table t("myTable");
    std::cout << "Table " << t.getName() << " created\n";
    std::cout << "Creating ID column\n";
    t.addColumn(Column("ID", COLUMN_ID));
    std::cout << "ID column added\n";
    std::cout << "Creating string column\n";
    t.addColumn(Column("Name", COLUMN_STRING));
    std::cout << "String column added\n";
    std::cout << "Writing table\n";
    t.write();
}

Table loadTable() {
    Table t("myTable");
    std::cout << "Loading table\n";
    t.load();
    return t;
}

int main() {
    createTable();
    Table t = loadTable();
    std::cout << "Table " << t.getName() << " loaded\n";
    std::cout << "Columns: " << t.getColumnCount() << "\n";
    for (int i = 0; i < t.getColumnCount(); i++) {
        std::cout << "Column " << i << "\n";
        std::cout << "Name: " << t.getColumn(i).getName() << "\n";
        std::cout << "Type: " << t.getColumn(i).getType() << "\n";
        std::cout << "\n";
    }
    std::cout << "Done\n";
}
