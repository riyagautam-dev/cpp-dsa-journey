 
#include <bits/stdc++.h>
using namespace std;

bool dfs(vector<int> adj[], int node,
         vector<int>& visited, int parent) {

    // Mark current node as visited
    visited[node] = 1;

    // Traverse all neighbours
    for (auto neighbour : adj[node]) {

        // If neighbour is not visited
        if (!visited[neighbour]) {

            if (dfs(adj, neighbour, visited, node)) {
                return true;
            }
        }

        else {

            // If neighbour is parent, ignore it
            if (parent == neighbour) {
                continue;
            }

            // Visited neighbour is not parent
            else {
                return true;
            }
        }
    }

    return false;
}

int main() {

    int V = 4;

    vector<int> adj[V + 1];

    // Undirected graph
    adj[1].push_back(2);
    adj[2].push_back(1);

    adj[2].push_back(3);
    adj[3].push_back(2);

    adj[3].push_back(1);
    adj[1].push_back(3);

    adj[3].push_back(4);
    adj[4].push_back(3);

    vector<int> visited(V + 1, 0);

    // Starting node = 1, parent = -1
    if (dfs(adj, 1, visited, -1)) {
        cout << "Cycle Detected";
    }
    else {
        cout << "No Cycle";
    }

    return 0;
}
