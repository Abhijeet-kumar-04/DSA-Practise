#include<iostream>
#include<queue>
// #include<pair>
#include<set>
#include<map>
#include<list>


using namespace std;

vector<list<pair<int,int> > > graph;
void add(int u,int v,int wt,bool bi_directional = true){
    graph[u].push_back({v,wt});
    if(bi_directional){
    graph[v].push_back({u,wt});
    }
}
vector<int> via;
map<int,int> dijkstra(int source,int n){
    priority_queue<pair<int,int>, vector<pair<int,int>> , greater<pair<int,int> > > pq;
    pq.push({0,source});
    map<int,int> table;
    set<int> visited;
    for(int i=0;i<n;i++){
        table[i]=INT_MAX;
    }
    table[source]=0;
    while(pq.size()){
        pair<int,int> Top=pq.top();
        int a=Top.first; // distance
        int b=Top.second; // node
        if(visited.count(b) ){
            pq.pop();
            continue;
        }
        pq.pop();
        visited.insert(b);
        for(auto ele : graph[b]){
            if(!visited.count(ele.first)){
                if(table[ele.first] > ele.second + table[b]){
                    table[ele.first]=ele.second + table[b];
                    pq.push({ele.second + table[b],ele.first});
                    via[ele.first]=b;
                }
            }
        }
    }
    return table;
}
int main(){
    int v,e;
    cout<<"enter vertices and edges ";
    cin>>v>>e;
    graph.resize(v,list<pair<int,int>>());
    via.resize(v+1,0);
    while(e--){
        int u,v,wt;
        cin>>u>>v>>wt;
        add(u,v,wt);
    }
    int source;
    cin>>source;
    map<int,int>table=dijkstra(source,v);
    for(auto ele : table){
        cout<<ele.second<<" "<<ele.first<<endl;
    }
    int destination;cin>>destination;
    int i=destination;
    while(i!=source){
        cout<<i<<"->";
        i=via[i];
    }
    cout<<source<<"\n";
    cout<<"source to destination mnimum cost "<<table[destination];
}