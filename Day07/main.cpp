#include <iostream>
#include <fstream>
#include <vector>
#include <set>
#include <string>

using namespace std;

int main() {
    ifstream infile("input7.txt");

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

    // Active beams in current row
    set<int> beams;
    beams.insert(startCol);

    long long splitCount = 0;

    for (int r = 1; r < rows; ++r) {
        set<int> nextBeams;
        for (int c : beams) {
            if (manifold[r][c] == '^') {
                splitCount++;
                // Beam splits to left and right
                if (c - 1 >= 0) nextBeams.insert(c - 1);
                if (c + 1 < cols) nextBeams.insert(c + 1);
            } else if (manifold[r][c] == '.') {
                // Beam continues downward
                nextBeams.insert(c);
            }
        }
        beams = nextBeams;
        if (beams.empty()) break; // No active beams left
    }

    cout << "Total splits: " << splitCount << endl;
    return 0;
}