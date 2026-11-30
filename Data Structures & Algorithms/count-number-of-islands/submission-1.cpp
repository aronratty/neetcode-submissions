class Solution {
private:
    void bfs(auto& grid, int x, int y) {

        if(x < 0 || x >= grid.size() || y < 0 || y >= grid[x].size() || grid[x][y] == '0') {
            return; 
        }; 

        grid[x][y] = '0'; 

        vector<vector<int>> dirs = {
            {-1,0}, 
            {1, 0}, 
            {0, 1},
           {0, -1},
        }; 

        for(auto dir : dirs) {
            bfs(grid, x + dir[0], y + dir[1]); 
        };
    }
public:
    int numIslands(vector<vector<char>>& grid) {

        int num = 0; 

        for(int x = 0; x < grid.size(); x++) {
            for(int y = 0; y < grid[x].size(); y++) {
                if(grid[x][y] == '1') {
                    bfs(grid, x, y); 
                    num++; 
                }; 
                continue; 
            }
        }; 

        return num; 
    }
};
