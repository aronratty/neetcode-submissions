class Solution {
private:
    void bfs(const vector<vector<int>>& heights,
                     pair<int, int>& current,
                     vector<vector<bool>>& visited,
                     queue<pair<int, int>>& oceanQueue) {
        int rows = heights.size();
        int cols = heights[0].size();
        if (current.first < 0 || current.first >= rows || current.second < 0 || current.second >= cols) {
            return;
        }

        const int dirs[4][2] = {
            {-1, 0},
            {1, 0},
            {0, 1},
            {0, -1},
        };

        for (const auto& dir : dirs) {
            int nextR = current.first + dir[0];
            int nextC = current.second + dir[1];
            if (nextR < 0 || nextR >= rows || nextC < 0 || nextC >= cols || visited[nextR][nextC]) {
                continue;
            }
            int neighborHeight = heights[nextR][nextC];
            if (neighborHeight >= heights[current.first][current.second]) {
                oceanQueue.push({nextR, nextC});
                visited[nextR][nextC] = true;
            }
        }
    }

public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = heights.size();
        int cols = heights[0].size();

        vector<vector<bool>> canReachPacific(rows, vector<bool>(cols, false));
        vector<vector<bool>> canReachAtlantic = canReachPacific;

        queue<pair<int, int>> pacificQueue;
        queue<pair<int, int>> atlanticQueue;

        for (int c = 0; c < cols; c++) {
            pacificQueue.push({0, c});
            canReachPacific[0][c] = true;
            atlanticQueue.push({rows - 1, c});
            canReachAtlantic[rows - 1][c] = true;
        }

        for (int r = 0; r < rows; r++) {
            pacificQueue.push({r, 0});
            canReachPacific[r][0] = true;
            atlanticQueue.push({r, cols - 1});
            canReachAtlantic[r][cols - 1] = true;
        }

        while (!pacificQueue.empty()) {
            int levelSize = pacificQueue.size();
            for (int i = 0; i < levelSize; i++) {
                auto cell = pacificQueue.front();
                pacificQueue.pop();
                bfs(heights, cell, canReachPacific, pacificQueue);
            }
        }

        while (!atlanticQueue.empty()) {
            int levelSize = atlanticQueue.size();
            for (int i = 0; i < levelSize; i++) {
                auto cell = atlanticQueue.front();
                atlanticQueue.pop();
                bfs(heights, cell, canReachAtlantic, atlanticQueue);
            }
        }

        vector<vector<int>> sharedCells;

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (canReachPacific[r][c] && canReachAtlantic[r][c]) {
                    sharedCells.push_back({r, c});
                }
            }
        }

        return sharedCells;
    }
};