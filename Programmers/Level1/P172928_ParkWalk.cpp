#include <string>
#include <vector>

using namespace std;

vector<int> solution(vector<string> park, vector<string> routes) {
    int H = park.size();
    int W = park[0].size();

    //시작점 찾기
    int r = 0, c = 0;
    for (int i = 0; i < H; i++) {
        for (int j = 0; j < W; j++) {
            if (park[i][j] == 'S') {
                r = i;
                c = j;
            }
        }
    }

    //명령어 하나씩 처리
    for (string route : routes) {
        char dir = route[0];
        int n = stoi(route.substr(2));

        int dr = 0, dc = 0;
        if (dir == 'N') dr = -1;
        else if (dir == 'S') dr = 1;
        else if (dir == 'W') dc = -1;
        else if (dir == 'E') dc = 1;

        int nr = r, nc = c;
        bool ok = true;
        for (int k = 0; k < n; k++) {
            nr += dr;
            nc += dc;
            if (nr < 0 || nr >= H || nc < 0 || nc >= W || park[nr][nc] == 'X') {
                ok = false;
                break;
            }
        }

        if (ok) {
            r = nr;
            c = nc;
        }
    }

    return {r, c};
}
