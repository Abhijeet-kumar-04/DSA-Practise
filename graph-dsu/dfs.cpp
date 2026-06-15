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

void display(){
    for(int i=0;i<n;i++){
        cout<<i<<"-> ";
        for(auto ele : v[i]){
            cout<<ele<<",";
        }
        cout<<endl;
    }

}
unordered_set<int> visited;
bool dfs(int a, int b){
    if(a==b) return true;
    visited.insert(a);
    for(auto ele : v[a]){
        if(visited.find(ele)== visited.end()){
            bool result = dfs(ele,b);
            if(result) return true;
        }

    }
    return false ;

}
bool anypath(int a,int b){
    return dfs(a,b);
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
    display();
    int x,y;cin>>x>>y;
    cout<<anypath(x,y);


}
