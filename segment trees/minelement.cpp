#include<iostream>
#include<vector>

using namespace std;
int n ;
vector<int> segmentTree;
void buildSegmentTree(vector<int>nums,int i,int lo ,int hi){
    if(lo==hi) {segmentTree[i]=nums[lo];return;}
    int mid= lo+(hi-lo)/2;
    buildSegmentTree(nums,2*i+1,lo,mid);
    buildSegmentTree(nums,2*i+2,mid+1,hi);
    segmentTree[i]=max(segmentTree[2*i+1],segmentTree[2*i+2]);
}
int getMin(int i,int lo,int hi,int& l , int& r){
    if(l>hi || r <lo) {return INT_MAX;}
    if(lo>=l && r>=hi) {return segmentTree[i];}
    int mid = lo+(hi-lo)/2;
    int leftMin=getMin(2*i+1,lo,mid,l,r);
    int rightMin=getMin(2*i+2,mid+1,hi,l,r);
    return (min(leftMin,rightMin));
}
int main(){
    vector<int> nums={1,2,3,4,5,6,7,8};
    n = nums.size();
    segmentTree.resize(4*n);
    buildSegmentTree(nums,0,0,n-1);
    int q;
    cout<<"enter no of queries"<<endl;
    cin>>q;
    while(q--){
        cout<<"enter range \n";
        int l,r;
        cin>>l>>r;
        cout<<getMin(0,0,n-1,l,r);
    }
}
