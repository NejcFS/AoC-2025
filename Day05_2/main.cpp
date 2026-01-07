#include <bits/stdc++.h>
using namespace std;

struct Range {
    long long start, end;
};

// Funkcija za združevanje prekrivajočih se razponov
vector<Range> mergeRanges(vector<Range> &ranges) {
    if (ranges.empty()) return {};

    // Najprej sort po start
    sort(ranges.begin(), ranges.end(), [](const Range &a, const Range &b) {
        return a.start < b.start;
    });

    vector<Range> merged;
    merged.push_back(ranges[0]);

    for (size_t i = 1; i < ranges.size(); i++) {
        if (ranges[i].start <= merged.back().end + 1) {
            // Če se razponi prekrivajo ali sta neposredno ena za drugo, združi
            merged.back().end = max(merged.back().end, ranges[i].end);
        } else {
            merged.push_back(ranges[i]);
        }
    }
    return merged;
}

int main() {
    // Preberemo vse razpone iz input.txt
    ifstream fin("input5.txt");
    string line;
    vector<Range> ranges;

    while (getline(fin, line) && !line.empty()) {
        size_t dash = line.find('-');
        long long start = stoll(line.substr(0, dash));
        long long end = stoll(line.substr(dash + 1));
        ranges.push_back({start, end});
    }

    // Združimo prekrivajoče se razpone
    vector<Range> merged = mergeRanges(ranges);

    // Preštejemo vse ID-je v združenih razponih
    long long total = 0;
    for (auto &r : merged) {
        total += r.end - r.start + 1;
    }

    cout << total << endl;
    return 0;
}