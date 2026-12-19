#include<bits/stdc++.h>
using namespace std;

int isvalid(vector<int>vec, int mid, int n, int m){
    int st=1, pages=0;
    for(int i=0; i<n; i++){
        if(vec[i]>mid){
            return false;
        }
        if(pages+vec[i]<=mid){
             pages += vec[i];
        }
        else{
            pages = vec[i];
            st++;
        }
    }
    if(st<=m){
        return true;
    }
    else{
        return false;
    }
}

int bo_all(vector<int>vec, int n, int m){
    int sum = 0;
    for (int i = 0; i < n; i++){
        sum += vec[i];
    }
    
    int l = 0, r = sum;
    int ans=0;
    while (l<=r)
    {
        int mid = l + (r-l)/2;
        if(isvalid(vec, mid, n, m)){
            r = mid-1;
            ans = mid;
        }
        else{
            l = mid+1;
        }
    }
    return ans;
}

int main(){
    vector<int>vec = {2, 1, 3, 4};
    int n=4, m=2;
    cout<<bo_all(vec, n, m)<<endl;
}