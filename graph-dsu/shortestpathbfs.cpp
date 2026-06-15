#include<iostream>
#include<vector>
#include<set>
#include<queue>
#include<list>

using namespace std;
vector<list<int>> graph;
vector<int> parent;
set<int> visited;
int v;
void add(int a ,int b ){
    graph[a].push_back(b);
    graph[b].push_back(a);
}
bool found = false;
void bfs(int a ,int b ){
    queue<int> q;
    q.push(a);
    visited.insert(a);
    while(q.size()!=0  ){
        int top=q.front();
        
        if(top==b ) {
            found = true;
            break;
        }
        q.pop();
        for(auto ele : graph[top]){
            if(visited.find(ele)==visited.end()){
                q.push(ele);
                visited.insert(ele);
                parent[ele]=top;
            }
            
        }
    }

    if(found){
        int last = b;
        while(last!=-1){
            cout<<last<<" ";
            last=parent[last];
        }
    }


}
int main(){
    cin>>v;
    graph.resize(v,list<int>());
    parent.resize(v,-1);
    int e;cin>>e;
    while(e--){
        int x ,y;cin>>x>>y;
        add(x,y);
    }
    cout<<endl;
    int a =3;int b =6;
    bfs(a,b);
}