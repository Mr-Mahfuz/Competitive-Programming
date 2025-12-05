#include<bits/stdc++.h>
using namespace std;

void bfs(int start, const vector<vector<int>>& graph) {
    vector<bool> visited(graph.size(), false);
    queue<int> q;
    q.push(start);
    visited[start] = true;
    cout << "BFS Traversal:";
    
    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";
        
        for (int neighbor : graph[node]) {
            if (!visited[neighbor]) {
                q.push(neighbor);
                visited[neighbor] = true;
            }
        }
    }
    cout << endl;
}

void dfs(int start,const vector<vector<int>>& graph,vector<bool>& visited){
    visited[start] = true;
    cout<<start<<" ";
    for(int neighbor:graph[start]){
        if(!visited[neighbor]){
            dfs(neighbor,graph,visited);
        }
    }
}

int main(){
    int nodes,edges;
    cout<<"Enter the number of nodes: ";
    cin>>nodes;
    cout<<"Enter the number of edges: ";
    cin>>edges;
    vector<vector<int>> graph(nodes+1);
    cout<<"Enter the edges (format: u v):"<<endl;
    for(int i=0;i<edges;++i){
        int u,v;
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    int startNode;
    cout<<"Enter the starting node for BFS and DFS: ";
    cin>>startNode;
    bfs(startNode,graph);
    vector<bool> visited(nodes+1, false);
    cout<<"DFS Traversal: ";
    dfs(startNode,graph,visited);
    cout<<endl;
    return 0;
}