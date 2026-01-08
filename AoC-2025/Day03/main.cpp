#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream input("input3.txt");

    string line;
    long long total = 0;

    while (getline(input, line)) {
        int max_val = 0;

        // iz vsake vrstice izberemo par baterij
        for (int i = 0; i < line.length(); i++) {
            for (int j = i + 1; j < line.length(); j++) {
                // tvorimo število iz dveh baterij
                int val = (line[i] - '0') * 10 + (line[j] - '0');

                if (val > max_val) {
                    max_val = val;
                }
            }
        }

        total += max_val;
    }

    input.close();

    cout << total << endl;

    return 0;
}
