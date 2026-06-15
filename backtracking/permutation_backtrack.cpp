#include<iostream>
#include<vector>
#include<string>
#include<unordered_set>
using namespace std;
void f(string &s,int i){
    if(s.size()-1==i) {
        cout<<s<<endl;
        return;
    }
    unordered_set<char> st;
    for(int idx=i;idx<s.size();idx++){
        if(st.count(s[idx])) continue;
        st.insert(s[idx]);
        swap(s[i],s[idx]);
        f(s,i+1);
        swap(s[i],s[idx]);
    }
}
int main(){
    string s="aba";
    f(s,0);
}
