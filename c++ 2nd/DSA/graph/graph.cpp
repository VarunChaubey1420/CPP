#include <bits/stdc++.h>
using namespace std;

int main(){
    int v,e;
    cout<<"Enter no. of vertices and edges: ";
    cin>>v>>e;
    vector <int> adj[v];
    for(int i = 0; i<e; i++){
        int a,b;
        cout<<"enter end points: ";
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    for (int i = 0; i<v; i++){
        cout<<i<<":";
        for (int j = 0; j < adj[i].size(); j++){
            cout<<adj[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl<<"Degrees: ";
    for (int i = 0; i<v; i++){
        cout<< adj[i].size()<<" ";
    }
}