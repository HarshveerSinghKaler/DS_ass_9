#include <iostream>
#include <vector>
using namespace std;

void dfs(int x, int y, vector<vector<char>>& grid, vector<vector<bool>>& vis) {
    int m = grid.size();
    int n = grid[0].size();

    vis[x][y] = true;

    int dx[4] = {1,-1,0,0};
    int dy[4] = {0,0,1,-1};

    for(int k = 0; k < 4; k++) {
        int nx = x + dx[k];
        int ny = y + dy[k];

        if(nx >= 0 && ny >= 0 && nx < m && ny < n && !vis[nx][ny] && grid[nx][ny] == '1') {
            dfs(nx, ny, grid, vis);
        }
    }
}

int main() {
    int m, n;
    cin >> m >> n;

    vector<vector<char>> grid(m, vector<char>(n));

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            cin >> grid[i][j];
        }
    }

    vector<vector<bool>> vis(m, vector<bool>(n, false));
    int islands = 0;

    for(int i = 0; i < m; i++) {
        for(int j = 0; j < n; j++) {
            if(grid[i][j] == '1' && !vis[i][j]) {
                islands++;
                dfs(i, j, grid, vis);
            }
        }
    }

    cout << islands;
    return 0;
}
