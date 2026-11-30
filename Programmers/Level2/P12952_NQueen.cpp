#include <bits/stdc++.h>
using namespace std;

int answer = 0;
int N;
int col[12];

bool check(int row) {
    for (int i = 0; i < row; i++) {
        if (col[i] == col[row] || abs(row - i) == abs(col[row] - col[i]))
            return false;
    }
    return true;
}

void dfs(int row) {
    if (row == N) {
        answer++;
        return;
    }
    for (int c = 0; c < N; c++) {
        col[row] = c;
        if (check(row)) {
            dfs(row + 1);
        }
    }
}

int solution(int n) {
    N = n;
    dfs(0);
    return answer;
}
