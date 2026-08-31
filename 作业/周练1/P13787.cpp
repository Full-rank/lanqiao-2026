#include <iostream>  // 使用 cin 和 cout

using namespace std;

const int MAX_N = 5005;
int grid[MAX_N][MAX_N] = {0};
// 题面：题目/P13787-地毯加强版.md

int main()
{
    int n, m;
    cin >> n >> m;
    int x1 = 0, y1 = 0, x2 = 0, y2 = 0;
    long long answer = 0;

    for(int i = 0; i < m; i++){
        cin >> x1 >> y1 >> x2 >> y2;
        grid[x1][y1]++;
        grid[x1][y2+1]--;
        grid[x2+1][y1]--;
        grid[x2+1][y2+1]++;
    }

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            grid[j][i] += grid[j][i-1];
        }
    }

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            grid[i][j] += grid[i-1][j];
            answer += ((i + j) ^ grid[i][j]);
        }
    }


    cout << answer << endl;

    return 0;
}
