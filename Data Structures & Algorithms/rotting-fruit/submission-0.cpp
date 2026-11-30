class Solution {
private:
    void rot(pair<int,int>& p, auto& grid, int& numFresh, auto& q, bool& rotted) {
        if(p.first > -1 && p.first < grid.size() && p.second > -1 && p.second < grid[p.first].size()) {
            if(grid[p.first][p.second] == 1) {
                numFresh--; 
                grid[p.first][p.second] = 2; 
                q.push({p.first, p.second});
                rotted = true;
            }
        }; 
        return; 
    }
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int, int>> q; 
        int numFresh = 0; 

        for(int i = 0; i < grid.size(); i++) {
            for(int j = 0; j < grid[i].size(); j++) {
                if(grid[i][j] == 2) {
                    q.push({i, j}); 
                } else if (grid[i][j] == 1) {
                    numFresh++; 
                }; 

                continue; 
            }
        }; 

        vector<vector<int>> dirs = {
            {-1, 0}, 
            {1, 0}, 
            {0, 1}, 
            {0, - 1}
        }; 

        int times = 0; 

        while(!q.empty()) {
            int size = q.size();
            bool rotted = false;
            for(int i = 0; i < size; i++) {
                auto p = q.front(); 
                q.pop();
                for(auto dir : dirs) {
                    pair<int, int> next = {p.first + dir[0], p.second + dir[1]};
                    rot(next, grid, numFresh, q, rotted); 
                }
            }; 
            if(rotted) {
                times++;
            }
        }; 

        return numFresh == 0 ? times : -1; 
        
    }
};