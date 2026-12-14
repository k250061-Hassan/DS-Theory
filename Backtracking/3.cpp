#include<iostream>
using namespace std;

int n = 2;
char path[20];

void solve(int open, int close, int len) {
    if (len == 2 * n) {
        path[len] = '\0';
        cout << path << endl;
        return;
    }
    if (open < n)     { path[len] = '('; solve(open + 1, close, len + 1); }
    if (close < open) { path[len] = ')'; solve(open, close + 1, len + 1); }
}

int main(){
    solve(0,0,0);
    return 0;
}