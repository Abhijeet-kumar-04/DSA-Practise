#include<iostream>
#include<vector>
#include<queue>
using namespace std;
class TreeNode{
    public:
        int val;
        TreeNode* left;
        TreeNode* right;
        TreeNode(int val){
            this->val=val; 
            this->left=NULL;
            this->right=NULL;
        } 
};
// ----------------------------------------------------------------
int level(TreeNode* root){
    if(root==NULL) return 0;
    return 1+ max(level(root->left),level(root->right));
}
void nthlevel(TreeNode* root,int level,int target){
    if(root==NULL) return;
    if(level==target) {cout<<root->val<<" ";return;}
    nthlevel(root->left,level+1,target);
    nthlevel(root->right,level+1,target);
}

void displayBFS(TreeNode* root){
    int n = level(root);
    for(int i=1;i<=n;i++){
        nthlevel(root,1,i);
        cout<<endl;
    }

}

// ----------------------------------------------------------------

TreeNode*  construct(vector<int> v){
    int n = v.size();
    TreeNode* root=new TreeNode(v[0]);
    int i=1;int j=2;
    queue<TreeNode*> q;
    q.push(root);
    while(j<n && q.size()!=0){
        TreeNode* temp=q.front();
        q.pop();
        if(v[i]!=INT_MAX) temp->left=new  TreeNode(v[i]);
        if(v[j]!=INT_MAX)temp->right=new  TreeNode(v[j]);
        if(temp->left != NULL)q.push(temp->left);
        if(temp->right != NULL)q.push(temp->right);
        i+=2;j+=2;
    }
    return root;
}

int main(){
    vector<int> v={1,2,INT_MAX,3,INT_MAX};
    TreeNode* root=construct(v);
    displayBFS(root);

}