#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream input("input1.txt"); // odpri datoteko
    
    int position = 50;          // začetni položaj
    long long countZero = 0;    // kolikokrat kazalec pokaže na 0

    string rotation;

    // branje vsake vrstice
    while (input >> rotation) {
        char direction = rotation[0];          // L ali R
        int distance = stoi(rotation.substr(1)); // število klikov

        // simulacija vsakega klika
        for (int i = 0; i < distance; i++) {
            if (direction == 'L') {
                position--;
                if (position < 0) {
                    position = 99;
                }
            } else if (direction == 'R') {
                position++;
                if (position > 99) {
                    position = 0;
                }
            }

            // preverimo, ali smo na 0
            if (position == 0) {
                countZero++;
            }
        }
    }

    input.close(); // zapri datoteko

    cout << countZero << endl;

    return 0;
}