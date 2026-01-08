#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <cctype>

using namespace std;

typedef unsigned long long ull;

bool is_fresh(ull id, const vector<pair<ull, ull>> &ranges) {
    for (auto r : ranges) {
        if (id >= r.first && id <= r.second)
            return true;
    }
    return false;
}

string trim(const string &s) {
    size_t start = 0;
    while (start < s.size() && isspace(s[start])) start++;
    size_t end = s.size();
    while (end > start && isspace(s[end-1])) end--;
    return s.substr(start, end - start);
}

int main() {
    ifstream input("input5.txt");

    vector<pair<ull, ull>> ranges;
    vector<ull> available;

    string line;
    bool reading_ranges = true;

    while (getline(input, line)) {
        line = trim(line);
        if (line.empty()) {
            reading_ranges = false;
            continue;
        }

        if (reading_ranges) {
            size_t dash = line.find('-');
            if (dash != string::npos) {
                string start_str = trim(line.substr(0, dash));
                string end_str = trim(line.substr(dash + 1));
                ranges.push_back({stoull(start_str), stoull(end_str)});
            }
        } else {
            available.push_back(stoull(line));
        }
    }

    input.close();

    int fresh_count = 0;
    for (ull id : available) {
        if (is_fresh(id, ranges))
            fresh_count++;
    }

    cout << fresh_count << endl;
    return 0;
}