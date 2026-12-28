#include<bits/stdc++.h>
using namespace std;

string rev_str(string st){
    reverse(st.begin(), st.end());
    int n = st.length();
    string ans = ""; 
    for(int i=0; i<n; i++){
        string words = "";
        while (i<n && st[i]!=' ')
        {
            words += st[i];
            i++;
        }
        reverse(words.begin(), words.end());
        if(words.length()>0){
            ans += " " + words;
        }
    }
    return ans.substr(1);
}

int main(){
    string st = " hello  world ";
    cout<<rev_str(st)<<endl;
}


//leetcode: 151