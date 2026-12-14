#include <iostream>
using namespace std;

struct node{
    int data;
    node* next;
};

const int V = 5;
node* head[V]; 
int add[V][V];
bool visited[V];

int q[V];
int front =0, rear = 0;

void enqueue(int x) {q[rear++] = x;}
int dequeue() {return q[front++];}
bool isEmpty() {return front == rear;}

void insert(int u, int v){
    node* newnode = new node;
    newnode->data = v;
    newnode->next = head[u];
    head[u] = newnode;
}

void addEdge(int u, int v){
    add[u][v] = 1;
    add[v][u] = 1;
    insert(u,v);
    insert(v,u);
}

void printgraph(){
    for(int u=0; u<V; u++){
        cout << u << "->";
        node* temp = head[u];
        while(temp != nullptr){
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
}

void printMatrix(){
    for(int u=0; u<V; u++){
        cout << u << "->";
        for(int v=0; v<V; v++){
            if(add[u][v] == 1){
                cout << v << "->";
            }
        }
        cout << "NULL" << endl;
    }
}

void BFS(int start){
    visited[start] = true;
    enqueue(start);
    
    while(!isEmpty()){
        int u = dequeue();
        cout << u << "->";
        for(int v=0; v<V; v++){
            if(!visited[v] && add[u][v] == 1){
                enqueue(v);
                visited[v] = true;
            }
        }
    }
    cout << "NULL\n";
     
}

void clear(){
    for(int i=0; i<V; i++)
        visited[i] = false;
}

void DFS(int start){
    visited[start] = true;
    cout << start << "->";
    for(int v=0; v<V; v++){
        if(add[start][v] == 1 && !visited[v])
            DFS(v);
    }
}

int main(){

    for(int i=0; i<V; i++)
        head[i] = nullptr;

    addEdge(0, 1);
    addEdge(0, 4);
    addEdge(1, 2);
    addEdge(1, 3);
    addEdge(1, 4);
    addEdge(2, 3);
    addEdge(3, 4);

    cout << "Adjency List: \n";
    printgraph();

    cout << "\nBFS Traversal: \n";
    BFS(0);

    clear();

    cout << "\nDFS Traversal: \n";
    DFS(0);
    cout << "NULL\n";

    cout << "Adjency Matrix:\n";
    printMatrix();

    return 0;
}