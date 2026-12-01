class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> st(wordList.begin(), wordList.end());
        if (!st.contains(endWord)) return 0;
        st.erase(beginWord);

        queue<string> q;
        q.push(beginWord);
        int count = 1;

        while (!q.empty()) {
            int qsize = q.size();
            for (int i = 0; i < qsize; i++) {
                string front = q.front();
                q.pop();
                if (front == endWord) return count;

                for (int c = 0; c < front.size(); c++) {
                    char original = front[c];
                    for (char ch = 'a'; ch <= 'z'; ch++) {
                        if (ch == original) continue;
                        front[c] = ch;
                        if (st.contains(front)) {
                            st.erase(front);
                            q.push(front);
                        }
                    }
                    front[c] = original;
                }
            }
            count++;
        }
        return 0;
    }
};