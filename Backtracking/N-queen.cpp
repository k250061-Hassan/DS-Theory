#include <iostream>
using namespace std;

const int MAXN = 10;
char board[MAXN][MAXN];
int n;

void printboard(){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++)
            cout << board[i][j] << " ";
        cout << '\n';
    }
    cout << '\n';
}

bool isSafe(int row, int col){
    for(int i=row-1; i>=0; i--)
        if(board[i][col] == 'Q') return false;
    for(int i=row-1, j=col-1; i >= 0, j >= 0; i--, j--)
        if(board[i][j] == 'Q') return false;
    for(int i=row-1, j=col+1; i >= 0, j < n; i--, j++)
        if(board[i][j] == 'Q') return false;

    return true;
}

void Solve(int row, int& count){

    if(row == n){
        count++;
        cout << "Solution " << count << ": \n";
        printboard();
        return;
    }

    for(int col=0; col<n; col++){
        if(isSafe(row, col)){
            board[row][col] = 'Q';
            Solve(row+1, count);
            board[row][col] = '.';
        }
    }
}

int main(){

    n = 8;
    int count=0;
    for(int i=0; i<n; i++)
        for(int j=0; j<n; j++)
            board[i][j] = '.';

    Solve(0, count);
    cout << "Solutions Found: " << count << endl;

    return 0;
}
