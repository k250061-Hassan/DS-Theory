#include<iostream>
using namespace std;

struct Edge
{
    int u,v,w;
};

const int V = 6;
const int E = 9;
int parent[V];

int findset(int x){
    while(parent[x] != x){
        x = parent[x];
    }
    return x;
}

void Sort(Edge edges[]){
    for(int i=0; i<E-1; i++){
        for(int j=0; j<E-i-1; j++){
            if(edges[j].w > edges[j+1].w){
                Edge temp = edges[j];
                edges[j] = edges[j+1];
                edges[j+1] = temp;
            }
        }
    }
}

void Kruskal(Edge e[]){
    Sort(e);
    for(int i=0; i<V; i++)
        parent[i] = i;
    
    int total = 0, count = 0;
    cout << "Edges  Weight\n";
    for(int i=0; i<E && count < V-1; i++){
        int a = findset(e[i].u);
        int b = findset(e[i].v);


        if(a != b){
            cout << e[i].u << "-" << e[i].v << "    "
            << e[i].w << endl;
            parent[a] = b;
            count++;
            total += e[i].w;
        }
    }
    cout << "Total minimum weight of MST: " << total << endl;
}

int main(){

    Edge edges[E] = {
        {0, 1, 4}, {0, 2, 2}, {1, 2, 1}, {1, 3, 5}, {2, 3, 8},
        {2, 4, 10}, {3, 4, 2}, {3, 5, 6}, {4, 5, 3}
    };

    Kruskal(edges);

    return 0;
}