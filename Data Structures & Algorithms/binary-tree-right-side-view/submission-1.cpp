class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        if (!root) {
            return {};
        }

        queue<TreeNode*> q; 
        vector<int> res; 

        q.push(root); 
        while(!q.empty()) {
            int size = q.size(); 
            auto back = q.back(); 
            res.push_back(back->val); 
            for(int i = 0; i < size; i++) {
                auto front = q.front(); 
                q.pop(); 
                if (front->left) {
                    q.push(front->left); 
                }
                if (front->right) {
                    q.push(front->right); 
                }
            }
        }; 

        return res; 
    }
};