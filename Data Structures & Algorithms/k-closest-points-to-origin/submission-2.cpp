class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        
        priority_queue<pair<int, pair<int,int>>> mh;  

        for(const auto& p : points) {
            int distance = p[0] * p[0]+ p[1] * p[1]; 
            mh.push({distance, {p[0], p[1]}}); 
            if(mh.size() > k) {
               mh.pop();
            };
        }; 

        vector<vector<int>> res; 

        while(!mh.empty()) {
            auto top = mh.top(); 
            mh.pop(); 
            res.push_back({top.second.first, top.second.second}); 
        };

        return res; 
    }
};