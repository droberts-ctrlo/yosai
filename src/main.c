#include "column.h"
#include <stdio.h>

int main() {
    printf("Creating a column\n");
    Column c = make_column("id", COLUMN_ID, 4);
    printf("Writing column\n");
    write(c);
    printf("\n");
    printf("Done\n");
    return 0;
}
