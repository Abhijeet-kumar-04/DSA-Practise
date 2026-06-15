#include<iostream>
#include<vector>
#include<list>
using namespace std;
vector<vector<int>> v;
int n ;
void add(int a ,int b){
    v[a][b]=1;
}

void display(){
    for(int i=0;i<n;i++){
        cout<<i<<"-> ";
        for(int j =0;j<v[i].size();j++){
            if(v[i][j]) cout<<j<<" ";
        }
        cout<<endl;
    }

}
int main(){
    cout<<"adj matrix"<<endl;
    cout<<"enter vertex ";
    cin>>n;int e;cin>>e;
    v.resize(n,vector<int>(e,0));
    while(e--){
        int a,b;cin>>a>>b;
        add(a,b);
    }
    display();
}
