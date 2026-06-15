#include<iostream>
#include<vector>
#include<queue>
#include<set>
using namespace std;

vector<int> parent;
vector<int> Rank;
int find(int x){
    if(parent[x]==x) return x;
    return parent[x]=find(parent[x]);
}
bool Union(int x,int y){
    int a=find(x);
    int b=find(y);
    if(a==b) return true;
    if(Rank[a]<=Rank[b]){
        parent[a]=parent[b];
        Rank[b]++;
    }
    else{
       parent[b]=parent[a];
        Rank[b]++;
    }
    return false;
}


int main(){
    int n;cin>>n;
    parent.resize(n+1,0);
    Rank.resize(n+1,0);
    for(int i=1;i<n;i++){
        parent[i]=i;
    }
    int m;cin>>m;
    while(m--){
        int x,y;cin>>x>>y;
        bool ans = Union(x,y);
        if(ans){
            cout<<"cycle deteted"<<endl;
            return 0;
        }
    }

}
