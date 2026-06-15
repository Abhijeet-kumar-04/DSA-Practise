#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int n;

vector<int> parent;
vector<int> Rank;
vector<int> Size;
vector<int> maxi;
vector<int> mini;

int find(int x){
    if(parent[x]==x) return x;
    return parent[x]=find(parent[x]);
}
void Union(int x,int y){
    int a= find(x);
    int b=find(y);
    if(a==b) return;
    if(Rank[a]<=Rank[b]){
        parent[a]=parent[b];
        Rank[b]++;
        Size[b]+=Size[a];
        maxi[b]=max(maxi[a],maxi[b]);
        mini[b]=min(mini[a],mini[b]);
    }
    else{
        parent[b]=parent[a];
        Rank[a]++;
        Size[a]+=Size[b];
        maxi[a]=max(maxi[a],maxi[b]);
        mini[a]=min(mini[a],mini[b]);
    }
}
void get(int x){
    int a=find(x);
    cout<<mini[a]<<" "<<maxi[a]<<" "<<Size[a]<<"\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>n;
    parent.resize(n+1);
    Rank.resize(n+1,0);
    Size.resize(n+1,1);
    maxi.resize(n+1);
    mini.resize(n+1);
    for(int i=1;i<=n;i++){
        parent[i]=i;
        maxi[i]=i;
        mini[i]=i;
    }

    int m;
    cin>>m;
    // cout<<"1 - find(x,y) "<<endl<<"2 - union(x,y)"<<endl;
    while(m--){
        string s;
        cin>>s;
        // cin>>choice;
        if(s=="union"){
            int x;int y;
            cin>>x>>y;
            Union(x,y);
        }
        if(s=="get"){
            int x;cin>>x;
            get(x);
        }
        // cout<<"-------"<<endl;
    }


}