#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void dfs(int node, vector<int> adj[], vector<int>& ans, vector<bool>& visited) {
        visited[node] = 1;
        ans.push_back(node);

        for (int j = 0; j < adj[node].size(); j++) {
            if (!visited[adj[node][j]]) {
                dfs(adj[node][j], adj, ans, visited);
            }
        }
    }

    // Renamed from 'bfs' to 'dfsOfGraph'
    vector<int> dfsOfGraph(int v, vector<int> adj[]) {
        vector<bool> visited(v, 0);
        vector<int> ans;
        
        dfs(0, adj, ans, visited);
        return ans;
    }
};

int main() {
    int v, edges;
    cin >> v >> edges;

    vector<int> adj[v];
    for (int i = 0; i < edges; i++) {
        int u, w;
        cin >> u >> w;
        adj[u].push_back(w);
        adj[w].push_back(u);
    }

    Solution obj;
    vector<int> result = obj.dfsOfGraph(v, adj);

    // Updated label to DFS Traversal
    cout << "DFS Traversal: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}
