#include <iostream>
#include <fstream>
#include <vector>
#include <set>
#include <string>

using namespace std;

int main() {
    ifstream infile("input7.txt");
    if (!infile.is_open()) {
        cerr << "Error: Could not open input7.txt" << endl;
        return 1;
    }

    vector<string> manifold;
    string line;
    while (getline(infile, line)) {
        if (!line.empty())
            manifold.push_back(line);
    }
    infile.close();

    int rows = manifold.size();
    int cols = manifold[0].size();

    // Find starting column 'S'
    int startCol = -1;
    for (int c = 0; c < cols; ++c) {
        if (manifold[0][c] == 'S') {
            startCol = c;
            break;
        }
    }
    if (startCol == -1) {
        cerr << "Error: No starting position 'S' found." << endl;
        return 1;
    }

    // Active beams in current row, with their count of timelines
    // map column -> number of timelines reaching that column
    vector<long long> timelines(cols, 0);
    timelines[startCol] = 1;

    for (int r = 1; r < rows; ++r) {
        vector<long long> nextTimelines(cols, 0);
        for (int c = 0; c < cols; ++c) {
            if (timelines[c] > 0) {
                if (manifold[r][c] == '^') {
                    // Particle splits into left and right
                    if (c - 1 >= 0) nextTimelines[c - 1] += timelines[c];
                    if (c + 1 < cols) nextTimelines[c + 1] += timelines[c];
                } else if (manifold[r][c] == '.') {
                    // Particle continues downward
                    nextTimelines[c] += timelines[c];
                }
            }
        }
        timelines = nextTimelines;
    }

    // Total timelines at the bottom
    long long totalTimelines = 0;
    for (int c = 0; c < cols; ++c) {
        totalTimelines += timelines[c];
    }

    cout << "Total quantum timelines: " << totalTimelines << endl;
    return 0;
}