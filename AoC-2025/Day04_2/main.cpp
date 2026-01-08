#include <iostream>
#include <vector>
#include <string>
#include <fstream>

using namespace std;

// 8-direction neighbor offsets
int dx[8] = {-1,-1,-1,0,0,1,1,1};
int dy[8] = {-1,0,1,-1,1,-1,0,1};

int main() {
    vector<string> grid;
    string line;

    // ---- Read input4.txt ----
    ifstream in("input4.txt");

    while (getline(in, line)) {
        if (!line.empty())
            grid.push_back(line);
    }
    in.close();

    int H = grid.size();
    int W = grid[0].size();

    int totalRemoved = 0;

    // Repeat until no more rolls can be removed
    while (true) {
        vector<pair<int,int>> toRemove;

        // Find all accessible rolls in current grid
        for (int r = 0; r < H; r++) {
            for (int c = 0; c < W; c++) {

                if (grid[r][c] != '@') continue;

                int neighbors = 0;

                for (int k = 0; k < 8; k++) {
                    int nr = r + dx[k];
                    int nc = c + dy[k];
                    if (nr >= 0 && nr < H && nc >= 0 && nc < W) {
                        if (grid[nr][nc] == '@')
                            neighbors++;
                    }
                }

                if (neighbors < 4) {
                    toRemove.push_back({r, c});
                }
            }
        }

        // No rolls removed? We're done
        if (toRemove.empty())
            break;

        // Remove all found rolls
        for (auto &p : toRemove) {
            grid[p.first][p.second] = '.';  // remove roll
        }

        totalRemoved += toRemove.size(); // += 1
    }

    // Output the final answer
    cout << totalRemoved << endl;

    return 0;
}
