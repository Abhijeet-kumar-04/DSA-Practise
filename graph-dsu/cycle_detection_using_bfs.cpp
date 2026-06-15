#include<iostream>
#include<vector>
#include<set>
#include<queue>
#include<list>

using namespace std;
vector<list<int>> graph;
set<int> visited;
int v;
void add(int a ,int b ){
    graph[a].push_back(b);
}

bool bfs_cycle(int a,int parent){
    if(a==parent) return true;
    queue<int> q;
    q.push(a);
    visited.insert(a);
    while(q.size()!=0){
        int top=q.front();
        // cout<<top<<" ";
        q.pop();
        parent=top;
        for(auto ele : graph[top]){
            if(visited.count(ele) && ele!=parent ){return true;}
            if(visited.find(ele)==visited.end()){
                q.push(ele);
                visited.insert(ele);
            }
            
        }
    }
    return false;

}
int main(){
    cin>>v;
    graph.resize(v,list<int>());
    int e;cin>>e;
    while(e--){
        int x ,y;cin>>x>>y;
        add(x,y);
    }
    cout<<endl;
    
    cout<<bfs_cycle(0,-1);
}