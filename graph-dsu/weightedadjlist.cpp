#include<iostream>
#include<vector>
#include<list>

using namespace std;
vector<list<pair<int,int>> > v;
int n ;
void add(int a ,int b,int w){
    
    v[a].push_back({b,w});
}

void display(){
    for(int i=0;i<n;i++){
        cout<<i<<"-> ";
        for(auto ele : v[i]){
            cout<<ele.first<<" "<<ele.second<<",";
        }
        cout<<endl;
    }

}
int main(){
    cout<<"enter vertex ";
    cin>>n;
    v.resize(n,list<pair<int,int>>() );
    int e;
    cin>>e;
    while(e--){
        int a,b,w;cin>>a>>b>>w;
        add(a,b,w);
    }
    display();
}
