#include<bits/stdc++.h>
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


void UndirectedUnweight(){
    int vertex,edges;cin>>edges>>vertex;
    vector<vector<int>> adjMatrix(vertex+1,vector<int>(vertex+1,0));
    
    for(int i = 0;i<edges;i++){
        int u,v;cin>>u>>v;
        adjMatrix[u][v] = 1;
        adjMatrix[v][u] = 1;
    }

    Print(adjMatrix);
}

void Undirectedweight(){
    int vertex,edges;cin>>edges>>vertex;
    vector<vector<int>> adjMatrix(vertex+1,vector<int>(vertex+1,0));
    
    for(int i = 0;i<edges;i++){
        int u,v,weight;cin>>u>>v>>weight;
        adjMatrix[u][v] = weight;
        adjMatrix[v][u] = weight;
    }

    Print(adjMatrix);
}

void Directedweight(){
    int vertex,edges;cin>>edges>>vertex;
    vector<vector<int>> adjMatrix(vertex+1,vector<int>(vertex+1,0));
    
    for(int i = 0;i<edges;i++){
        int u,v,weight;cin>>u>>v>>weight;
        adjMatrix[u][v] = weight;
        adjMatrix[v][u] = weight;
    }

    Print(adjMatrix);
}

void DirectedUnweight(){
    int vertex,edges;cin>>edges>>vertex;
    vector<vector<int>> adjMatrix(vertex+1,vector<int>(vertex+1,0));
    
    for(int i = 0;i<edges;i++){
        int u,v;cin>>u>>v;
        adjMatrix[u][v] = 1;
    }

    Print(adjMatrix);
}

//Adjacency List

void PrintList(vector<vector<pair<int,int>>> &adjList){
    for(auto arr:adjList){
        for(auto x:arr){
            cout<<"{"<<x.first<<","<<x.second<<"}"<<" ";
        }
        cout<<endl;
    }
}

void UnDirectedUnweightList(){
    int vertex,edges;cin>>vertex>>edges;
    vector<vector<int>> adjList(vertex+1);

    for(int i = 0 ;i<edges;i++){
        int u,v;cin>>u>>v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    Print(adjList);
}

void DirectedUnweightList(){
    int vertex,edges;cin>>vertex>>edges;
    vector<vector<int>> adjList(vertex+1);

    for(int i = 0 ;i<edges;i++){
        int u,v;cin>>u>>v;
        adjList[u].push_back(v);
    }

    Print(adjList);
}

void DirectedweightList(){
    int vertex,edges;cin>>vertex>>edges;
    vector<vector<pair<int,int>>> adjList(vertex+1);

    for(int i = 0 ;i<edges;i++){
        int u,v,weight;cin>>u>>v>>weight;
        adjList[u].push_back(make_pair(v,weight));
    }

    PrintList(adjList);
}

void UnDirectedweightList(){
    int vertex,edges;cin>>vertex>>edges;
    vector<vector<pair<int,int>>> adjList(vertex+1);
    
    for(int i = 0 ;i<edges;i++){
        int u,v,weight;cin>>u>>v>>weight;
        adjList[u].push_back(make_pair(v,weight));
        adjList[v].push_back(make_pair(u,weight));
    }
    
    PrintList(adjList);
}

int main(){
    UnDirectedweightList();
    return 0;
}