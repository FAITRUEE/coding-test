#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int answer = 0;
bool visited[8];
vector<vector<int>> D;

void dfs(int k, int cnt) {
    answer = max(answer, cnt);

    for (int i = 0; i < D.size(); i++) {
        if (!visited[i] && k >= D[i][0]) {
            visited[i] = true;
            dfs(k - D[i][1], cnt + 1);
            visited[i] = false;
        }
    }
}

int solution(int k, vector<vector<int>> dungeons) {
    D = dungeons;
    dfs(k, 0);
    return answer;
}
