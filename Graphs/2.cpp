#include <iostream>
using namespace std;

const int MAX = 10;
char board[MAX][MAX];
int n;

void printboard(){
    for(int i=0; i<n; i++){
       for(int j=0; j<n; j++)
            cout << board[i][j] << " ";
        cout << endl;
    }
}

bool isSafe(int r, int c){
    for(int i=r; i>=0; i--){
        if (board[i][c] == 'Q') return false;
    }
    for(int i=r, j=c; i>=0 && j>=0; i--,j--)
        if(board[i][j] == 'Q') return false;
    for(int i=r, j=c; i>=0 && j<n; i--,j++)
        if(board[i][j] == 'Q') return false;
    
    return true;
}

void solve(int row, int& count){
    if(row == n){
        count++;
        cout << "Solution: " << count << ":\n";
        printboard();
        return;
    }

    for(int col = 0; col < n; col++){
        if(isSafe(row, col)){
            board[row][col] = 'Q';
            solve(row+1, count);
            board[row][col] = '.';
        }
    }

}

int main(){

    cin >> n;
    int count = 0;

    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            board[i][j] = '.';

    solve(0, count);


    return 0;
}