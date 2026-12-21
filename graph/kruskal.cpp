
#include <bits/stdc++.h>
using namespace std;

int parent[100];

int findParent(int x) {
    if(parent[x] == x) {
        return x;
    }

    return parent[x] = findParent(parent[x]);
}

void unionSet(int u, int v) {
    int pu = findParent(u);
    int pv = findParent(v);
    parent[pu]=pv;

}

int main() {

    int V = 5;

    
    vector<vector<pair<int, int>>> adj(V);

    adj[0].push_back({1, 2});
    adj[0].push_back({2, 4});

    adj[1].push_back({0, 2});
    adj[1].push_back({2, 3});
    adj[1].push_back({3, 5});

    adj[2].push_back({0, 4});
    adj[2].push_back({1, 3});
    adj[2].push_back({3, 6});
    adj[2].push_back({4, 7});

    adj[3].push_back({1, 5});
    adj[3].push_back({2, 6});
    adj[3].push_back({4, 8});

    adj[4].push_back({2, 7});
    adj[4].push_back({3, 8});


    // Step 1: Convert Adjacency List to Edge List
    vector<vector<int>> edges;

    for(int u = 0; u < V; u++) {

        for(auto it : adj[u]) {

            int v = it.first;
            int w = it.second;

            if(u < v) {
                edges.push_back({u, v, w});
            }
        }
    }


    // Step 2: Sort according to weight
    sort(edges.begin(), edges.end(),
        [](vector<int> a, vector<int> b) {
            return a[2] < b[2];
        });


    // Step 3: Initialize parent array
    for(int i = 0; i < V; i++) {
        parent[i] = i;
    }


    int mstCost = 0;
    int count = 0;


    // Step 4: Traverse sorted edges
    for(auto edge : edges) {

        int u = edge[0];
        int v = edge[1];
        int w = edge[2];

        int pu = findParent(u);
        int pv = findParent(v);


        // Step 5: Check whether both belong to same set
        if(pu != pv) {

            unionSet(pu, pv);

            mstCost += w;
            count++;

            cout << u << " - " << v << " : " << w << endl;

            if(count == V - 1) {
                break;
            }
        }
    }

    cout << "Minimum Spanning Tree Cost = " << mstCost;

    return 0;
}
