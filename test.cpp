#include <iostream>
#include <vector>
#include <string>

using namespace std;

const int DR[] = {-1, 1, 0, 0};
const int DC[] = {0, 0, -1, 1};

int N, M;
vector<string> grid;
vector<vector<bool>> visited;
int min_switches = 0;

void dfs_trace_and_count(int r, int c, char prev_char) {
    visited[r][c] = true;
    char current_char = grid[r][c];

    if (prev_char != ' ' && prev_char != current_char) {
        min_switches++;
    }

    for (int i = 0; i < 4; ++i) {
        int nr = r + DR[i];
        int nc = c + DC[i];

        if (nr >= 0 && nr < N && nc >= 0 && nc < M && 
            (grid[nr][nc] == 'R' || grid[nr][nc] == 'C') && !visited[nr][nc]) {
            
            dfs_trace_and_count(nr, nc, current_char);
            return;
        }
    }
}

void solve() {
    if (!(cin >> N >> M)) return;
    
    grid.resize(N);
    visited.assign(N, vector<bool>(M, false));
    for (int i = 0; i < N; ++i) {
        cin >> grid[i];
    }

    int start_r = -1, start_c = -1;
    for (int i = 0; i < N; ++i) {
        for (int j = 0; j < M; ++j) {
            if (grid[i][j] == 'R' || grid[i][j] == 'C') {
                if (i == 0 || i == N - 1 || j == 0 || j == M - 1) {
                    start_r = i;
                    start_c = j;
                    goto start_found;
                }
            }
        }
    }

start_found:;

    if (start_r != -1) {
        dfs_trace_and_count(start_r, start_c, ' ');
    }

    cout << min_switches << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    solve();
    
    return 0;
}