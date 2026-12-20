#include<vector>
#include<iostream>
#include<queue>
using namespace std;

//Adjacency Matrix

void Print(vector<vector<int>>& matrix){
    for(auto arr:matrix){
        for(int x:arr){
            cout<<x<<" ";
        }
        cout<<endl;
    }
}

void P(vector<int>& ans){
    for(int x:ans){
        cout<<x<<" ";
    }
    cout<<endl;
}

void DepthFirstSearch(int node,vector<bool>& visited,vector<vector<int>>& adj,vector<int>& ans){
    ans.push_back(node);
    visited[node] = true;
    for(int x:adj[node]){
        if (!visited[x])
        {
            DepthFirstSearch(x,visited,adj,ans);
        }
        
    }
}

void DFS(vector<vector<int>>& adj,int V,int node){
    vector<int> ans;
    vector<bool> visited(V+1,false);
    DepthFirstSearch(node,visited,adj,ans);
    P(ans);
}

void BFS(vector<vector<int>>& adj,int V,int node){
    vector<bool> visited(V+1,false);

    vector<int> ans;
    queue<int> q;
    q.push(node);
    visited[node] = true;
    while (!q.empty())
    {
        int temp = q.front();
        q.pop();
        ans.push_back(temp);

        for(int x:adj[temp]){
            if (visited[x]==false)
            {
                visited[x] = true;
                q.push(x);
            }
            
        }
        
    }

    P(ans);
    
}


void UnDirectedUnweightList(){
    int vertex,edges;cin>>vertex>>edges;
    vector<vector<int>> adjList(vertex+1);

    for(int i = 0 ;i<edges;i++){
        int u,v;cin>>u>>v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    // BFS(adjList,vertex,1);
    DFS(adjList,vertex,1);
    Print(adjList);
}

int main(int argc, char const *argv[])
{
    UnDirectedUnweightList();
    return 0;
}
