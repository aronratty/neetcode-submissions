class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        if (intervals.empty()) {
            return 0;
        }

        sort(intervals.begin(), intervals.end(),
             [](const Interval& a, const Interval& b) {
                 return a.start < b.start;
             });

        priority_queue<int, vector<int>, greater<int>> minHeap;

        for (const auto& interval : intervals) {
            if (!minHeap.empty() && interval.start >= minHeap.top()) {
                minHeap.pop();
            }
            minHeap.push(interval.end);
        }

        return static_cast<int>(minHeap.size());
    }
};