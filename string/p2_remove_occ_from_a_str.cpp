#include<bits/stdc++.h>
using namespace std;

string rem_occ(string st, string part){
    int n = st.length();
    int j=0;
    while(n>0 && part.length()<st.length()){
        st.erase(st.find(part), part.length());
    }    
    return st;
}

int main(){
    string st = "daabcbaabcbc";
    string part = "abc";
    cout<<rem_occ(st, part)<<endl;
}

//leetcode: 1910