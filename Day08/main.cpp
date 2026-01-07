#include <bits/stdc++.h>
using namespace std;

struct Box {
    long long x, y, z;
};

int find_set(int x, vector<int> &parent) {
    if(parent[x] != x) parent[x] = find_set(parent[x], parent);
    return parent[x];
}

void union_sets(int x, int y, vector<int> &parent, vector<int> &size) {
    x = find_set(x, parent);
    y = find_set(y, parent);
    if(x == y) return;
    if(size[x] < size[y]) swap(x, y);
    parent[y] = x;
    size[x] += size[y];
}

int main() {
    ifstream fin("input8.txt");
    vector<Box> boxes;
    long long x,y,z;
    char comma;
    while(fin >> x >> comma >> y >> comma >> z) {
        boxes.push_back({x,y,z});
    }

    int n = boxes.size();
    vector<tuple<long long,int,int>> edges;

    // vse možne povezave in kvadrat razdalje
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            long long dx = boxes[i].x - boxes[j].x;
            long long dy = boxes[i].y - boxes[j].y;
            long long dz = boxes[i].z - boxes[j].z;
            edges.push_back({dx*dx + dy*dy + dz*dz, i, j});
        }
    }

    sort(edges.begin(), edges.end()); // najmanjše razdalje prve

    vector<int> parent(n), size(n,1);
    iota(parent.begin(), parent.end(), 0);

    // združi samo **1000 najbližjih parov**
    for(int k=0; k<min(1000, (int)edges.size()); k++) {
        long long d; int a,b;
        tie(d,a,b) = edges[k];
        union_sets(a,b,parent,size);
    }

    // zberi velikosti komponent
    map<int,int> compSize;
    for(int i=0;i<n;i++) compSize[find_set(i,parent)] = size[find_set(i,parent)];

    vector<int> sizes;
    for(auto &p: compSize) sizes.push_back(p.second);
    sort(sizes.rbegin(), sizes.rend()); // od največje naprej

    long long ans = 1;
    for(int i=0;i<min(3,(int)sizes.size());i++) ans *= sizes[i];

    cout << ans << endl;
}