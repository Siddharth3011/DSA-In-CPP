#include<bits/stdc++.h>
using namespace std;

bool valid_pall(string st){
    int n= st.length();
    int l = 0, r =n-1;

    while (l<r){
        if(!isalnum(st[l])){
            l++; 
            continue;
        }
        if(!isalnum(st[r])){
            r--;
            continue;
        }
        if(tolower(st[l])==tolower(st[r])){
            l++;
            r--;
        }
        else{
            return false;
        }
    }
    return true;
    
}

int main(){
    string st = "Ac3?e3c&a";
    cout<<valid_pall(st)<<endl;
}