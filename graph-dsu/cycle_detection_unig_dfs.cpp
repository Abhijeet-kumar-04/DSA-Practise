#include<iostream>
#include<vector>
#include<list>
#include<unordered_set>

using namespace std;
vector<list<int>> v;
int n ;

void add(int a ,int b){
    v[a].push_back(b);
}

unordered_set<int> visited;

bool dfs_cycle_detection(int a,int parent){

    visited.insert(a);
    for(auto ele : v[a]){
        if(visited.count(ele) && ele!=parent) return true; 
        if(visited.find(ele)== visited.end()){
            bool result = dfs_cycle_detection(ele,a);
            if(result) return true;
        }

    }
    
    return false ;

}

int main(){
    cout<<"enter vertex ";
    cin>>n;
    v.resize(n,list<int>());
    int e;
    cin>>e;
    while(e--){
        int a,b;cin>>a>>b;
        add(a,b);
    }
    
    (dfs_cycle_detection(0,0)) ? cout<<"cycle dtected" : cout<<"no cycle ";


}
