#include <iostream>

using namespace std;

void pyramid(int height, int type) {
    cout << "\nPyramid(" << height << ", " << type << ")\n";
    for (int i = 1; i <= height; i++) {
        if (type == 1) {
            for (int s = 0; s < height - i; s++) {
                cout << " ";
            }
            for (int j = 0; j < i; j++) {
                cout << "*";
            }
        }
        else if (type == 2) {
            for (int s = 0; s < height - i; s++) {
                cout << " ";
            }
            for (int j = 0; j < (2 * i - 1); j++) {
                cout << "*";
            }
        }
        else {
            for (int j = 0; j < i; j++) {
                cout << "*";
            }
        }
        cout << endl;
    }
}

int main() {
    pyramid(5, 0);
    pyramid(5, 1);
    pyramid(5, 2);
    return 0;
}