#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream input("input3.txt");

    string line;
    long long total = 0;

    while (getline(input, line)) {
        string result = "";
        int needed = 12; // koliko številk potrebujemo
        int n = line.size();

        for (int i = 0; i < n && needed > 0; ++i) {
            char max_digit = line[i];
            int max_pos = i;

            // pogledamo, če lahko izberemo številko kasneje, če je večja
            for (int j = i; j <= n - needed; ++j) {
                if (line[j] > max_digit) {
                    max_digit = line[j];
                    max_pos = j;
                }
            }

            result += max_digit;
            i = max_pos;
            needed--;
        }

        // pretvorimo v številko (long long, ker je 12-mestno)
        long long value = 0;
        for (char c : result) {
            value = value * 10 + (c - '0');
        }

        total += value;
    }

    input.close();

    cout << total << endl;
    return 0;
}
