class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        if (grid.empty() || grid[0].empty()) return;

        queue<pair<int, int>> q;
        int rows = grid.size();
        int cols = grid[0].size();

        for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {
                if (grid[row][col] == 0) {
                    q.push({row, col});
                }
            }
        }

        const int dirs[4][2] = {
            {0, 1},
            {0, -1},
            {1, 0},
            {-1, 0},
        };

        int steps = 1;
        while (!q.empty()) {
            int size = q.size();
            for (int i = 0; i < size; i++) {
                auto [r, c] = q.front();
                q.pop();

                for (const auto& dir : dirs) {
                    int nr = r + dir[0];
                    int nc = c + dir[1];

                    if (nr < 0 || nr >= rows || nc < 0 || nc >= cols || grid[nr][nc] != INT_MAX) {
                        continue;
                    }

                    grid[nr][nc] = steps;
                    q.push({nr, nc});
                }
            }
            steps++;
        }
    }
};