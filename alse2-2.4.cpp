#include <iostream>
using namespace std;

bool canAttack(int r1, int c1, int r2, int c2) {
    if (r1 == r2) return true; // misma fila
    if (c1 == c2) return true; // misma columna
    if (abs(r1 - r2) == abs(c1 - c2)) return true; // diagonal
    return false;
}

int main() {
    int r1 = 2, c1 = 3;
    int r2 = 5, c2 = 6;

    if (canAttack(r1, c1, r2, c2))
        cout << "Puede atacar" << endl;
    else
        cout << "No puede atacar" << endl;

    return 0;
}