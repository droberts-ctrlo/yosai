#ifndef COLUMN_HPP
#define COLUMN_HPP

#define COLUMN_MAX_LEN 255

enum ColumnType
{
    COLUMN_STRING,
    COLUMN_INT
};

class Column
{
public:
    Column(const char* name, int length, ColumnType type);
    ~Column();
    const char* getName();
    int getLength();
    ColumnType getType();
private:
    char name[COLUMN_MAX_LEN];
    int length;
    ColumnType type;
};

#endif
