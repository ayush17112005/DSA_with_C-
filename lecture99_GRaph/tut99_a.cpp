#include<iostream>
#include<unordered_map>
#include<list>
#include<vector>
using namespace std;

void dfs(int node, int parent, vector<int> &disc, vector<int> &low, unordered_map<int, bool> &visited, 
            unordered_map<int, list<int>> &adj, vector<bool> &ap, int &timer) {

    visited[node] = true;
    disc[node] = low[node] = timer++;
    int child = 0;

    for(auto nbr: adj[node]) {
        if(nbr == parent) {
            continue;
        }
        if(!visited[nbr]) {
            dfs(nbr, node, disc, low, visited, adj, ap, timer);
            
            // When back from the recursion, update low of the current node
            low[node] = min(low[node], low[nbr]);

            // Check whether it is an articulation point
            if(low[nbr] >= disc[node] && parent != -1) {
                ap[node] = true;
            }
            child++;
        } else {
            // If the neighbor is already visited and it's not the parent, then it's a back edge
            low[node] = min(low[node], disc[nbr]);
        }
    }

    // If the node is root and has more than one child, it's an articulation point
    if(parent == -1 && child > 1) {
        ap[node] = true;
    }
}

int main() {
    vector<pair<int, int>> edges = {{0, 3}, {4, 3}, {0, 4}, {0, 1}, {1, 2}};

    // Prepare the adjacency list
    unordered_map<int, list<int>> adj;
    for(const auto &edge : edges) {
        int u = edge.first;
        int v = edge.second;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int n = adj.size();  // Number of nodes
    int timer = 0;

    // Initializing the discovery and low arrays
    vector<int> disc(n, -1);
    vector<int> low(n, -1);
    
    unordered_map<int, bool> visited;
    vector<bool> ap(n, false);

    // Perform DFS for each node (in case of disconnected graph)
    for(int i = 0; i < n; i++) {
        if(!visited[i]) {
            dfs(i, -1, disc, low, visited, adj, ap, timer);
        }
    }

    // Print the articulation points
    cout << "Articulation points are as follows: " << endl;
    for(int i = 0; i < n; i++) {
        if(ap[i]) {
            cout << i << " ";
        }
    }
    cout << endl;

    return 0;
}
