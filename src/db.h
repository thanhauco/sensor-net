#include <sqlite3.h>
class Db {
    sqlite3* db;
public:
    void open() { sqlite3_open("test.db", &db); }
};