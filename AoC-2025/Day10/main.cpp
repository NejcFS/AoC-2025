#include <bits/stdc++.h>
using namespace std;

struct Machine {
    vector<bool> lights;
    vector<vector<int>> buttons;
};

// Razčlenjevanje vrstice
Machine parseLine(const string &line) {
    Machine m;
    size_t bracket_start = line.find('[');
    size_t bracket_end = line.find(']');
    string lights_str = line.substr(bracket_start + 1, bracket_end - bracket_start - 1);
    for (char c : lights_str) m.lights.push_back(c == '#');

    size_t pos = bracket_end + 1;
    while (pos < line.size()) {
        size_t paren_start = line.find('(', pos);
        if (paren_start == string::npos) break;
        size_t paren_end = line.find(')', paren_start);
        string button_str = line.substr(paren_start + 1, paren_end - paren_start - 1);

        vector<int> button;
        stringstream ss(button_str);
        string num;
        while (getline(ss, num, ',')) if (!num.empty()) button.push_back(stoi(num));
        m.buttons.push_back(button);

        pos = paren_end + 1;
    }
    return m;
}

// Minimalni pritiski z XOR brute-force
int minPressesBruteForce(const Machine &m) {
    int n = m.lights.size();
    int b = m.buttons.size();
    int min_presses = INT_MAX;

    // Preizkusi vse kombinacije pritiskov gumbov (0 ali 1) = 2^b
    for (int mask = 0; mask < (1 << b); mask++) {
        vector<bool> state(n, false);
        int presses = 0;
        for (int i = 0; i < b; i++) {
            if (mask & (1 << i)) {
                presses++;
                for (int l : m.buttons[i]) state[l] = !state[l]; // XOR
            }
        }
        if (state == m.lights) min_presses = min(min_presses, presses);
    }

    return min_presses;
}

int main() {
    ifstream fin("input10.txt");
    if (!fin) { cerr << "Ne morem odpreti datoteke input10.txt\n"; return 1; }

    string line;
    long long total = 0;
    while (getline(fin, line)) {
        if (line.empty()) continue;
        Machine m = parseLine(line);
        int presses = minPressesBruteForce(m);
        total += presses;
    }

    cout << total << endl; // Ena številka: vsota minimalnih pritiskov
}