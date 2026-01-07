#include <bits/stdc++.h>
using namespace std;

struct Point {
    int id;
    long long x, y, z;
};

struct Edge {
    int a, b;
    long long dist;
    bool operator<(const Edge& other) const {
        return dist < other.dist;
    }
};

int find_set(vector<int>& parent, int v) {
    if (v == parent[v]) return v;
    return parent[v] = find_set(parent, parent[v]);
}

void union_set(vector<int>& parent, vector<int>& size, int a, int b) {
    a = find_set(parent, a);
    b = find_set(parent, b);
    if (a != b) {
        if (size[a] < size[b]) swap(a, b);
        parent[b] = a;
        size[a] += size[b];
    }
}

int main() {
    ifstream infile("input8.txt");
    string line;
    vector<Point> points;
    int id = 0;
    while (getline(infile, line)) {
        if (line.empty()) continue;
        long long x, y, z;
        sscanf(line.c_str(), "%lld,%lld,%lld", &x, &y, &z);
        points.push_back({id++, x, y, z});
    }

    int n = points.size();
    vector<Edge> edges;

    // Izračunamo vse pare
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            long long dx = points[i].x - points[j].x;
            long long dy = points[i].y - points[j].y;
            long long dz = points[i].z - points[j].z;
            long long dist = dx*dx + dy*dy + dz*dz;
            edges.push_back({i, j, dist});
        }
    }

    sort(edges.begin(), edges.end());

    vector<int> parent(n), size(n, 1);
    iota(parent.begin(), parent.end(), 0);
    int components = n;

    long long lastXprod = 0;

    for (auto& e : edges) {
        int aRoot = find_set(parent, e.a);
        int bRoot = find_set(parent, e.b);
        if (aRoot != bRoot) {
            union_set(parent, size, aRoot, bRoot);
            components--;
            lastXprod = points[e.a].x * points[e.b].x; // shrani X produkt zadnjega združevalnega para
            if (components == 1) break; // vsi v enem circuitu
        }
    }

    cout << "Product of X coordinates of last pair: " << lastXprod << endl;
    return 0;
}