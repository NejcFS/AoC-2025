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

            // razdelimo range na start in end
            int dash = 0;
            for (int j = 0; j < range.length(); j++) {
                if (range[j] == '-') {
                    dash = j;
                    break;
                }
            }

            long long start = stoll(range.substr(0, dash));
            long long end = stoll(range.substr(dash + 1));

            // preverimo vsa stevila v razponu
            for (long long x = start; x <= end; x++) {
                string s = to_string(x);
                int len = s.length();

                if (len % 2 == 0) {
                    bool ok = true;
                    int half = len / 2;

                    for (int k = 0; k < half; k++) {
                        if (s[k] != s[k + half]) {
                            ok = false;
                            break;
                        }
                    }

                    if (ok) {
                        sum += x;
                    }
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