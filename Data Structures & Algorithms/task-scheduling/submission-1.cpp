
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> mp; 

        for(char& c : tasks) {
            mp[c]++; 
        }; 

        priority_queue<int> pq; 

        for(const auto& [key, val] : mp) {
            pq.push(val); 
        }; 

        int time = 0; 

        //number remaining - next available time
        /*
            pq: 2 2 
            q: A
        */
        queue<pair<int,int>> q; 
        while(!pq.empty() || !q.empty()) {
            time++; 
            if(!q.empty()) {
                auto next = q.front(); 
                if(next.second <= time) {
                    q.pop(); 
                    pq.push(next.first); 
                }; 
            }

            if(!pq.empty()) {
                auto top = pq.top(); 
                pq.pop(); 
                top--; 
                if(top > 0) {
                    q.push({top, time + n + 1});
                }
            };
        };

        return time; 
    }
};
