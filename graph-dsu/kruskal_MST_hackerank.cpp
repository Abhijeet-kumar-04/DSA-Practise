#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>

using namespace std;

vector<int> parent;
vector<int> Rank;

int find(int x){
    if(x==parent[x]) return x;
    return parent[x]=find(parent[x]);
}

bool cycle_detect(int x,int y){
    // cout<<"Checking for edges "<<x<<" "<<y<<" ";
    int a=find(x);
    int b=find(y);
    if(a==b) 
        {   
            // cout<<"cycle detected "<<endl;
            return true;
        }
    if(Rank[b]<=Rank[a]){
        parent[b]=parent[a];
        Rank[a]++;
    }
    else{
        parent[a]=parent[b];
        Rank[b]++;
    }
    // cout<<"NO cycle detected "<<endl;
    return false;
}

bool cmp(vector<int>e1,vector<int>e2){
    return e1[2] < e2[2];
}
int kruskal(vector<vector<int>> &edges){
    int n=edges.size();
    sort(edges.begin(),edges.end(),cmp);
    int ans=0;
    for(int i=0;i<n;i++ ){
        int ele1=edges[i][0];
        int ele2=edges[i][1];
        bool check=cycle_detect(ele1,ele2);
        if(!check) {ans+=edges[i][2];}
    }
    return ans;

}

int main(){
    int v;int e;
    // cout<<"enter vertices and edges ";
    cin>>v>>e;
    parent.resize(v+1,0);
    Rank.resize(v+1,0);
    for(int i=0;i<=v;i++){
        parent[i]=i;
    }
    vector<vector<int>> edges;
    while(e--){
        int e1,e2,wt;
        // cout<<"enter edges between the nodes and it weight ";
        cin>>e1>>e2>>wt;
        vector<int> temp={e1,e2,wt};
        edges.push_back(temp);
    }

    int MST=kruskal(edges);
    cout<<MST<<endl;

}