#include <bits/stdc++.h>
using namespace std;

#define INF INT_MAX

void dijkstra(vector<vector<int>>& graph, int src, int V) {

    vector<int> dist(V, INF);
    vector<bool> visited(V, false);

    dist[src] = 0;

    for(int count = 0; count < V - 1; count++) {

        int u = -1;
        int mini = INF;

        // Find minimum distance vertex
        for(int i = 0; i < V; i++) {

            if(!visited[i] && dist[i] < mini) {
                mini = dist[i];
                u = i;
            }
        }

        if(u == -1)
            break;

        visited[u] = true;

        // Update adjacent vertices
        for(int v = 0; v < V; v++) {

            if(!visited[v] && graph[u][v] != 0 &&
               dist[u] != INF &&
               dist[u] + graph[u][v] < dist[v]) {

                dist[v] = dist[u] + graph[u][v];
            }
        }
    }

    // Print shortest distances
    for(int i = 0; i < V; i++) {

        if(dist[i] == INF)
            cout << i << "->INF" << endl;
        else
            cout << i << "->" << dist[i] << endl;
    }
}

int main() {

    int V;
    cin >> V;

    vector<vector<int>> graph(V, vector<int>(V));

    // Input adjacency matrix
    for(int i = 0; i < V; i++) {
        for(int j = 0; j < V; j++) {
            cin >> graph[i][j];
        }
    }

    int src;
    cin >> src;

    dijkstra(graph, src, V);

    return 0;
}