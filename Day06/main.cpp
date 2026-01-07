#include <bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("input6.txt");
    
    vector<string> lines;
    string line;
    while (getline(fin, line)) {
        lines.push_back(line);
    }
    fin.close();

    int rows = 5;
    int cols = 0;
    for (auto &l : lines) cols = max(cols, (int)l.size());

    // Pad lines to equal length
    for (auto &l : lines) if (l.size() < cols) l += string(cols - l.size(), ' ');

    long long grand_total = 0;
    int c = 0;

    while (c < cols) {
        // Skip empty columns (problem separator)
        bool empty = true;
        for (int r = 0; r < rows; r++) if (lines[r][c] != ' ') { empty = false; break; }
        if (empty) { c++; continue; }

        // Find width of this problem (consecutive non-empty columns)
        int start = c;
        int end = c;
        while (end < cols) {
            bool col_empty = true;
            for (int r = 0; r < rows; r++) if (lines[r][end] != ' ') { col_empty = false; break; }
            if (col_empty) break;
            end++;
        }

        // Read numbers (rows 0..3) in this block
        vector<long long> numbers;
        for (int r = 0; r < 4; r++) {
            string num_str = "";
            for (int cc = start; cc < end; cc++) if (isdigit(lines[r][cc])) num_str += lines[r][cc];
            if (!num_str.empty()) numbers.push_back(stoll(num_str));
        }

        // Read operator from 5th row
        char op = 0;
        for (int cc = start; cc < end; cc++) {
            if (lines[4][cc] == '+' || lines[4][cc] == '*') { op = lines[4][cc]; break; }
        }

        // Compute result
        long long res = numbers[0];
        for (int i = 1; i < numbers.size(); i++) {
            if (op == '+') res += numbers[i];
            else if (op == '*') res *= numbers[i];
        }

        grand_total += res;
        c = end;
    }

    cout << "Grand total: " << grand_total << endl;
    return 0;
}
