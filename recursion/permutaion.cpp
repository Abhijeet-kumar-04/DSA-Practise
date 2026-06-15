#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void permuatation_of_string(string s ,string ans=""){
    if(s.length() == 0){
        cout << ans << endl;
        return;
    }
    
    for(int i=0;i<s.size();i++){
        permuatation_of_string(s.substr(0,i)+s.substr(i+1),ans+s[i]);

    }
}
int main(){
    string s = "abcabc";
    permuatation_of_string(s);
    return 0;
}