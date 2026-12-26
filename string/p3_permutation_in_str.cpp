#include<bits/stdc++.h>
using namespace std;

bool isSamefreq(int freq[], int purefreq[]){
    for(int i=0; i<26; i++){
        if(freq[i]!=purefreq[i]){
            return false;
        }
    }
    return true;
}

bool permu(string st1, string st2){
    int freq[26] = {0};
    for(int i=0; i<st1.length(); i++){
        freq[st1[i]-'a']++;
    }

    for(int i=0; i<st2.length(); i++){
        int purefreq[26]={0};
        int pureIdx = 0, idx = i;
        while (st1.length()>pureIdx && idx<st2.length())
        {
            purefreq[st2[idx]-'a']++;
            pureIdx++;
            idx++;
        }
        if(isSamefreq(freq, purefreq)){
            return true;
        }
    }
    return false;
}

int main(){
    string st1 = "ab";
    string st2 = "eidbaoo";
    cout<<permu(st1, st2)<<endl;
}