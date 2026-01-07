#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

// Offsets for the 8 neighbors
int dx[8] = {-1,-1,-1,0,0,1,1,1};
int dy[8] = {-1,0,1,-1,1,-1,0,1};

int main() {
    vector<string> grid;
    string line;

    // ---- OPEN input4.txt ----
    ifstream in("input4.txt");

    // Read grid lines
    while (getline(in, line)) {
        if (!line.empty())
            grid.push_back(line);
    }

    in.close();

    int H = grid.size();
    int W = grid[0].size();

    int accessible = 0;

    for (int r = 0; r < H; r++) {
        for (int c = 0; c < W; c++) {

            if (grid[r][c] != '@') continue;

            int neighbors = 0;

            // Check 8 neighbors
            for (int k = 0; k < 8; k++) {
                int nr = r + dx[k];
                int nc = c + dy[k];

                if (nr >= 0 && nr < H && nc >= 0 && nc < W) {
                    if (grid[nr][nc] == '@')
                        neighbors++;
                }
            }

            if (neighbors < 4)
                accessible++;
        }
    }

    cout << accessible << endl;
    return 0;
}