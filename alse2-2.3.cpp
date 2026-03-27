#include <iostream>
using namespace std;

class Robot {
private:
    int x = 0, y = 0;
    char dir = 'N';

public:
    void turnLeft() {
        if (dir == 'N') dir = 'W';
        else if (dir == 'W') dir = 'S';
        else if (dir == 'S') dir = 'E';
        else if (dir == 'E') dir = 'N';
    }

    void turnRight() {
        if (dir == 'N') dir = 'E';
        else if (dir == 'E') dir = 'S';
        else if (dir == 'S') dir = 'W';
        else if (dir == 'W') dir = 'N';
    }

    void advance() {
        if (dir == 'N') y++;
        else if (dir == 'S') y--;
        else if (dir == 'E') x++;
        else if (dir == 'W') x--;
    }

    void execute(string instructions) {
        for (char c : instructions) {
            if (c == 'L') turnLeft();
            else if (c == 'R') turnRight();
            else if (c == 'A') advance();
        }
    }

    void printPosition() {
        cout << "Posicion: (" << x << ", " << y << ") Direccion: " << dir << endl;
    }
};

int main() {
    Robot r;
    r.execute("RAALAL");
    r.printPosition();
    return 0;
}