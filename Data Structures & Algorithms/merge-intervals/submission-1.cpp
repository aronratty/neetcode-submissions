class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        if (intervals.empty()) {
            return {};
        }

        sort(intervals.begin(), intervals.end());
        vector<vector<int>> res;
        res.push_back(intervals[0]);

        for (size_t i = 1; i < intervals.size(); ++i) {
            int start = intervals[i][0];
            int end = intervals[i][1];

            if (start <= res.back()[1]) {
                res.back()[1] = max(res.back()[1], end);
            } else {
                res.push_back(intervals[i]);
            }
        }

        return res;
    }
};