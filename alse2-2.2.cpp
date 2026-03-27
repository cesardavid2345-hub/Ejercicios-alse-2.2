#include <iostream>
#include <unordered_map>
using namespace std;

class Spreadsheet {
private:
    unordered_map<string, int> cells;

public:
    void setCell(string cell, int value) {
        cells[cell] = value;
    }

    int getCell(string cell) {
        if (cells.count(cell))
            return cells[cell];
        return 0;
    }

    int sum(string a, string b) {
        return getCell(a) + getCell(b);
    }
};

int main() {
    Spreadsheet s;
    s.setCell("A1", 10);
    s.setCell("B1", 20);

    cout << "Suma: " << s.sum("A1", "B1") << endl;

    return 0;
}