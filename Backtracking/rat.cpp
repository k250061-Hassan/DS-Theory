#include <iostream>
using namespace std;

const int MAXN = 10;
int n;
int maze[MAXN][MAXN];
bool visited[MAXN][MAXN];
char path[MAXN * MAXN + 1];

int dr[4] = {1, 0, 0, -1};
int dc[4] = {0, -1, 1, 0};
char dir[4] = {'D', 'L', 'R', 'U'}; 

bool isSafe(int r, int c){
    return (r >= 0 && r < n && c >= 0
            && c < n && maze[r][c] == 1 && !visited[r][c]);
}

void Solve(int r, int c, int len){
    if(r == n-1 && c == n-1){
        path[len] = '\0';
        cout << path << endl;
        return;
    }

    visited[r][c] = true;
    for(int i=0; i<4; i++){
        int nr = r + dr[i], nc = c + dc[i];
        if(isSafe(nr, nc)){
            path[len] = dir[i];
            Solve(nr, nc, len+1);
        }
    }

    visited[r][c] = false;
}

int main(){

    n=4;
    int m[4][4] = {
                    {1,0,0,0},
                    {1,1,0,1},
                    {0,1,0,0},
                    {0,1,1,1}
                };

    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            maze[i][j] = m[i][j];

    if(m[0][0] == 1) Solve(0, 0, 0);

    return 0;
}