#include <bits/stdc++.h>
using namespace std;

vector<int> solution(int rows, int columns, vector<vector<int>> queries) {
    vector<int> answer;
    vector<vector<int>> m(rows + 1, vector<int>(columns + 1));

    int num = 1;
    for (int i = 1; i <= rows; i++)
        for (int j = 1; j <= columns; j++)
            m[i][j] = num++;

    for (auto q : queries) {
        int x1 = q[0], y1 = q[1], x2 = q[2], y2 = q[3];
        int tmp = m[x1][y1];
        int mn = tmp;

        // 왼쪽 변: 아래 -> 위
        for (int i = x1; i < x2; i++) {
            m[i][y1] = m[i + 1][y1];
            mn = min(mn, m[i][y1]);
        }
        // 아래 변: 오른쪽 -> 왼쪽
        for (int j = y1; j < y2; j++) {
            m[x2][j] = m[x2][j + 1];
            mn = min(mn, m[x2][j]);
        }
        // 오른쪽 변: 위 -> 아래
        for (int i = x2; i > x1; i--) {
            m[i][y2] = m[i - 1][y2];
            mn = min(mn, m[i][y2]);
        }
        // 위 변: 왼쪽 -> 오른쪽
        for (int j = y2; j > y1 + 1; j--) {
            m[x1][j] = m[x1][j - 1];
            mn = min(mn, m[x1][j]);
        }
        m[x1][y1 + 1] = tmp;

        answer.push_back(mn);
    }
    return answer;
}
