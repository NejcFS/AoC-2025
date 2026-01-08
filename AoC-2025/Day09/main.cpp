#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream fin("input9.txt");
    if (!fin) {
        cerr << "Napaka: ne morem odpreti input9.txt\n";
        return 1;
    }

    vector<pair<long long, long long>> points;
    long long x, y;
    char comma;

    while (fin >> x >> comma >> y) {
        points.emplace_back(x, y);
    }
    fin.close();

    long long maxArea = 0;
    int n = points.size();

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            long long width  = llabs(points[i].first  - points[j].first) + 1;
            long long height = llabs(points[i].second - points[j].second) + 1;
            long long area = width * height;
            maxArea = max(maxArea, area);
        }
    }

    cout << maxArea << "\n";
    return 0;
}