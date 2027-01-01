#include <iostream>
#include "table.h"

int main() {
    std::cout << "Creating Table\n";
    Table t("mytable");
    std::cout << "Table " << t.getName() << " created\n";
    std::cout << "Creating ID column\n";
    t.addColumn(Column("ID", COLUMN_ID));
    std::cout << "ID column added\n";
    std::cout << "Creating string column\n";
    t.addColumn(Column("Name", COLUMN_STRING));
    std::cout << "String column added\n";
    std::cout << "Writing table\n";
    t.write();
    std::cout << "Done\n";
}
