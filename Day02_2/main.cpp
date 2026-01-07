#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream input("input2.txt");

    string line;
    getline(input, line);
    input.close();

    long long sum = 0;
    string range = "";

    for (int i = 0; i <= line.length(); i++) {
        if (i == line.length() || line[i] == ',') {

            // poisci '-'
            int dash = 0;
            for (int j = 0; j < range.length(); j++) {
                if (range[j] == '-') {
                    dash = j;
                    break;
                }
            }

            long long start = stoll(range.substr(0, dash));
            long long end = stoll(range.substr(dash + 1));

            // preveri vsa stevila v razponu
            for (long long x = start; x <= end; x++) {
                string s = to_string(x);
                int len = s.length();
                bool invalid = false;

                // dolzina ponavljajocega bloka
                for (int block = 1; block <= len / 2; block++) {

                    // mora se deliti
                    if (len % block != 0) {
                        continue;
                    }

                    bool ok = true;

                    // primerjaj bloke
                    for (int i = block; i < len; i++) {
                        if (s[i] != s[i % block]) {
                            ok = false;
                            break;
                        }
                    }

                    if (ok) {
                        invalid = true;
                        break;
                    }
                }

                if (invalid) {
                    sum += x;
                }
            }

            range = "";
        } else {
            range += line[i];
        }
    }

    cout << sum << endl;

    return 0;
}