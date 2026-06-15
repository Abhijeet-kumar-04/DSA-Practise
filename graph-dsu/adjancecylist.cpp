#include<iostream>
#include<vector>
#include<list>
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
}
