#include <bits/stdc++.h>
using namespace std;

bool dfs_visit(vector<int> adj[], vector<bool>& visited1, vector<bool>& visited2, int i) {

    visited1[i] = true;
    visited2[i] = true;

    for (int j = 0; j < adj[i].size(); j++) {

        if (visited2[adj[i][j]] == true)
            return true;

        if (!visited1[adj[i][j]] && dfs_visit(adj, visited1, visited2, adj[i][j])) {
            return true;
        }
    }

    visited2[i] = false;
    return false;
}

bool cycleDetection(vector<int> adj[], int V) {

    vector<bool> visited1(V, false);
    vector<bool> visited2(V, false);

    for (int i = 0; i < V; i++) {

        if (!visited1[i] && dfs_visit(adj, visited1, visited2, i)) {
            return true;
        }
    }

    return false;
}

int main() {

    int v, e;

    cout << "Enter no. of vertices and edges: ";
    cin >> v >> e;

    vector<int> adj[v];

    for (int i = 0; i < e; i++) {

        int a, b;

        cout << "Enter end points: ";
        cin >> a >> b;

        adj[a].push_back(b);
    }

    if(cycleDetection(adj, v)){
        cout<<"The graph is Cyclic";
    }
    else{
        cout<<"The graph is not Cyclic";
    }
}