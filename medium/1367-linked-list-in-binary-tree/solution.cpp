/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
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
    bool check(ListNode*head,TreeNode*node){
        if(!node && head)return false;
        if(head==NULL)return true;
        if(head->val!=node->val)return false;
        return check(head->next,node->left)|| check(head->next,node->right);
    }
    bool isSubPath(ListNode* head, TreeNode* root) {
        if(!root)return false;
        return check(head,root) || isSubPath(head,root->right) || isSubPath(head,root->left);
    }
};