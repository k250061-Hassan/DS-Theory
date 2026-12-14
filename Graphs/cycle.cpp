#include<iostream>
using namespace std;

const int V = 5;
int add[V][V];
bool visited[V];

void addEdge(int u, int v){
    add[u][v] = 1;
    add[v][u] = 1;
}

bool hasCycle(int u, int parent){
    visited[u] = true;
    for(int v=0; v<V; v++){
        if(v!=parent && add[u][v] == 1){
            if(!visited[v]){
                if(hasCycle(v, u)) return true;
            }else return true;
        }
        
    }
    return false;
}


bool hascycle(int u, int parent){
    visited[u] = true;
    for(int v=0; v<V; v++){
        if(v != parent && add[u][v] == 1){
            if(!visited[v])
                if(hascycle(v, u))
                    return true;
        }else return true;
    }
    return false;
}

int main(){

    addEdge(0, 1);
    addEdge(1, 2);
    addEdge(2, 3);
    addEdge(3, 1);

    if(hascycle(0,-1)) cout  << "Graph contains a cycle.\n";
    else cout << "Graph does not contain a cycle.\n";


    return 0;
}