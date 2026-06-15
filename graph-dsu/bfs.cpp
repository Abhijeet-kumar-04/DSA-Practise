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

void bfs(int a){
    queue<int> q;
    q.push(a);
    visited.insert(a);
    while(q.size()!=0){
        int top=q.front();
        cout<<top<<" ";
        q.pop();
        for(auto ele : graph[top]){
            if(visited.find(ele)==visited.end()){
                q.push(ele);
                visited.insert(ele);
            }
            
        }
    }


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
    int a =3;
    bfs(a);
}