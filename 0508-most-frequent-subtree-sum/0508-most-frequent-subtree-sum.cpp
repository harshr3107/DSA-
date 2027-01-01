/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class compare
{
    public:

    bool operator()(pair<int,int>& a,pair<int,int>& b)
    {
        return a.second<b.second;
    }

};


class Solution {
public:
   
    int getall(TreeNode* root,map<int,int>& mp)
    {
        if(root==NULL)
        {
            return 0;
        }

        if(root->left==NULL && root->right==NULL)
        {
            mp[root->val]++;
            return root->val;
        }


        int left = getall(root->left,mp);
        int right = getall(root->right,mp);


        int csum = root->val+left+right;
        mp[csum]++;

        return csum;

    }

    vector<int> findFrequentTreeSum(TreeNode* root) {
        
        map<int,int> mp; 

        getall(root,mp);

        priority_queue<pair<int,int>,vector<pair<int,int>>,compare> pq;

        for(auto it: mp)
        {
            pq.push(make_pair(it.first,it.second));

        }


        vector<int> ans;
        int maxi = pq.top().second;

        while(!pq.empty() && pq.top().second==maxi)
        {
            ans.push_back(pq.top().first);
            pq.pop();
        }

        return ans;
    }
};