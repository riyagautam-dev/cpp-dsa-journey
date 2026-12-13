
#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class Solution{
    public:
    vector <int> bfs(int v,vector<int> adj[]){
        queue<int>q;
        q.push(0);
        vector<bool>visited(v,0);
        visited[0]=1;
        vector<int>ans;
        int node;
        while(!q.empty()){
            node=q.front();
            q.pop();
            ans.push_back(node);

            for(int j=0;j<adj[node].size();j++){
               
                if(!visited[ adj[node][j]]){
                    visited[adj[node][j]]=1;
                    q.push(adj[node][j]);
                }
            }
        }
        return ans;
    }
};


int main() {
    int v, edges;
    cin >> v >> edges;

    // Create adjacency list for an undirected graph
    vector<int> adj[v];
    for (int i = 0; i < edges; i++) {
        int u, w;
        cin >> u >> w;
        adj[u].push_back(w);
        adj[w].push_back(u); // Remove this line if the graph is directed
    }

    // Call the bfs function
    Solution obj;
    vector<int> result = obj.bfs(v, adj);

    // Print the BFS traversal
    cout << "BFS Traversal: ";
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    cout << endl;

    return 0;
}