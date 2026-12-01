class Solution {
private:
    void dfs(auto& grid, int row, int col, int& area) {
        if(row < 0 || row >= grid.size() || col < 0 || col >= grid[row].size() || grid[row][col] == 0) {
            return; 
        }; 

        const int dirs[4][2] = {
            {-1, 0}, 
            {0, 1},
            {1, 0},
            {0, -1},
        }; 

        area++; 
        grid[row][col] = 0; 

        for(const auto& dir : dirs) {
            dfs(grid, row + dir[0], col + dir[1], area); 
        }; 
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxArea = 0; 
        for(int i = 0; i < grid.size(); i++) {
            for(int j = 0; j < grid[i].size(); j++) {
                if(grid[i][j] == 1) {
                    int area = 0; 
                    dfs(grid, i, j, area); 
                    maxArea = max(maxArea, area); 
                }
            }
        }; 

        return maxArea; 
        
    }
};
