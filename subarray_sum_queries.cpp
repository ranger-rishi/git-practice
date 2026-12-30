#include <bits/stdc++.h>
#define int long long
using namespace std;
struct Node
{
    public:
    Node* right;
    Node* left;
    int val;
    Node()
    {
        val=0;
        right=nullptr;
        left=nullptr;
    }
};
void build(Node*& root, int lo ,int high,vector<int>& pre)
{
    if(root==nullptr)
    root=new Node();
    if(lo==high)
    {
        root->val=pre[lo];
        return;
    }
    int mid=(lo+high)/2;
    build(root->left,lo,mid,pre);
    build(root->right,mid+1,high,pre);
    root->val=max(root->left->val,root->right->val);
    return;
}
void update(Node*& root, int lo, int high, int id, vector<int>& pre)
{
    if(lo==high)
    {
        root->val=pre[id];
    }
    int mid=(lo+high)/2;
    if(mid>=id)
    {
        update(root->left,lo,mid,id,pre);
    }
    else
    update(root->right,mid+1,high,id,pre);
    root->val=max(root->left->val,root->right->val);
}
int get(Node* root, int lo, int high, int a ,int b)
{
    if(high<a || lo>b)
    {
        return 0;
    }
    else if(a<=lo && b>=high)
    {
        return root->val;
    }
    int mid = (lo+high)/2;
    int x= get(root->left, lo , mid, a,b);
    int y = get(root->right,mid+1,high,a,b);
    return min(x,y);
}
signed main()
{
    int n;
    cin>>n;
    int m;
    cin>>m;
    
}