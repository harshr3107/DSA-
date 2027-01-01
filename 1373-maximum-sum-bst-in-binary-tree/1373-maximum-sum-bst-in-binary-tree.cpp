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
class Solution {
public:

    

    
    pair<pair<int,int>,int> getans(TreeNode* root,int& ans)
    {
        if(root==NULL)
        {
            return make_pair(make_pair(INT_MAX,INT_MIN),0);
        }

        if(root->left==NULL && root->right==NULL)
        {
            ans=max(ans,root->val);
            return make_pair(make_pair(root->val,root->val),root->val);
        }


        pair<pair<int,int>,int> lefty = getans(root->left,ans);
        pair<pair<int,int>,int> righty = getans(root->right,ans);



        if(root->val>lefty.first.second && root->val<righty.first.first)
        {
            //cout<<"yes it is a bst at the root of value "<<root->val<<endl;
            int temp = root->val+lefty.second+righty.second;
            ans=max(ans,temp);

            return make_pair(
    make_pair(
        min(root->val,min(lefty.first.first,righty.first.first)),
        max(root->val,max(lefty.first.second,righty.first.second))
    ),
    temp
);

        }


        return make_pair(make_pair(INT_MIN,INT_MAX),0);

    }


    int maxSumBST(TreeNode* root) {

        int ans=0;

        getans(root,ans);

        return ans;

        
        
    }
};