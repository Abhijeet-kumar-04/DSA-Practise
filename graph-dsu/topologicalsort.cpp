#include<iostream>
#include<vector>
#include<queue>
#include<list>
#include<set>


using namespace std;
int v;
vector<list<int>> graph;
set<int> visited;
vector<int> indegree;
queue<int> qu;

void add(int x,int y){
    graph[x].push_back(y);
}
void topobfs(){
    for(int i=0;i<v;i++){
        for(auto ele:graph[i]){
            indegree[ele]++;
        }
    }
    for(int i=0;i<v;i++){
        if(indegree[i]==0) {qu.push(i);visited.insert(i);}
        
    }
    while(qu.size()){
        int top=qu.front();
        cout<<top<<" ";
        qu.pop();
        // visited.insert(top);
        for(auto ele : graph[top]){
            if(visited.find(ele)==visited.end()){
                indegree[ele]--;
                if(indegree[ele]==0) {qu.push(ele);visited.insert(ele);}
                
            }
            
        }
    }
}

int main(){
    cin>>v;int e;cin>>e;
    graph.resize(v,list<int>());
    indegree.resize(v,0);
    
    while(e--){
        int x;int y;
        cin>>x>>y;
        add(x,y);
    }
    topobfs();
}
