#include<iostream>
#include<vector>
using namespace std;
int n;
vector<int> parent;
vector<int> Rank;
int find(int x){
    if(parent[x]==x) return x;
    return parent[x]=find(parent[x]);
}
void Union(int x,int y){
    int a= find(x);
    int b=find(y);
    if(Rank[a]<=Rank[b]){
        parent[a]=parent[b];
        Rank[b]++;
    }
    else{
        parent[b]=parent[a];
        Rank[a]++;
    }
}

int main(){
    cin>>n;
    parent.resize(n+1);
    Rank.resize(n+1,0);
    for(int i=0;i<=n;i++){
        parent[i]=i;
    }

    int m;
    cin>>m;
    cout<<"1 - find(x,y) "<<endl<<"2 - union(x,y)"<<endl;
    while(m--){
        int choice;
        cin>>choice;
        if(choice==2){
            int x;int y;
            cin>>x>>y;
            Union(x,y);
        }
        else{
            int x;cin>>x;
            cout<<find(x);
        }
        cout<<"-------"<<endl;
    }


}