#include<bits/stdc++.h>
using namespace std;

int comp(char s[], int n){
    int idx = 0;
    for (int i = 0; i < n; i++){
        int ch= s[i];
        int count = 0;
        while (i<n && s[i]==ch)
        {
            count++;
            i++;
        }
        if(count == 1) s[idx++] = ch;
        else{
            s[idx++]=ch;
            string str = to_string(count);
            for(char ch: str){
                s[idx++] = ch;
            }
        }
        i--;
    }
    return idx;
}

int main(){
    char s[] = {'a', 'a', 'b', 'b', 'c', 'c', 'c'};
    int n = sizeof(s)/sizeof(s[0]);
    cout<<comp(s, n)<<endl;
}