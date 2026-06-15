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
vector<vector<int>> ans;
void helper(int a, int b, vector<int> &temp){
    if(a==b){
        temp.push_back(a);
        ans.push_back(temp);
        temp.pop_back();
    }
    visited.insert(a);
    temp.push_back(a);
    for(auto ele : v[a]){
        if(visited.find(ele) == visited.end()){
            helper(ele,b,temp);
        }
    }
    temp.pop_back();
    visited.erase(a);
    return;
}
void allPath(int a , int b){
    vector<int> temp;
    helper(a,b,temp);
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
    allPath(x,y);
    for(auto ele : ans){
        for(auto x: ele ){
            cout<<x<<" ";
        }
        cout<<endl;
    }
    

}
