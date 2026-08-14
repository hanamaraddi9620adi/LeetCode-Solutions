#include<iostream>
using namespace std;

//for dirceted graph ---> SC == O(E)
//for undirected graph ---> SC == O(2E)

int main(){
    int n,m;
    cin >> n >> m;
    vector<int> adj[n+1];
    for(int i = 0;i<m;i++){
        int u , v;
        /// u --->  v 
        cin >> u >> v;
        adj[u].push_back(v);
        // adj[v].push_back(u); // only use in case of undirected graph 
    }
    return 0;
}