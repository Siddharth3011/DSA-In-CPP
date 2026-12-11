#include<bits/stdc++.h>
using namespace std;

int single_elm(vector<int>vec){
    int n = vec.size();
    int l = 0, r = n-1;
    if(n==1) return vec[0];
    while (l<=r){
        int mid = l + (r-l)/2;
        if(vec[mid]!=vec[mid-1] && vec[mid]!=vec[mid+1]){
            return vec[mid];
        }
        //edge cases: when mid came at 0th or (n-1)th position
        if(mid==0 && vec[mid]!=vec[mid+1]){ //or: if(mid==0 && vec[0]!=vec[1])
            return vec[mid];
        }
        if(mid==n-1 && vec[mid]!=vec[n-2]){ //or: if(mid==n-1 && vec[n-1]!=vec[n-2])
            return vec[mid];
        }
        if(mid%2==0){
            if(vec[mid]==vec[mid-1]){
                r=mid-1;
            }
            else{
                l = mid+1;
            }
        }
        else{
            if(vec[mid]==vec[mid-1]){
                l = mid+1;
            }
            else{
                r = mid-1;
            }
        }
    }
    return -1;
}

int main(){
    vector<int>vec = {1,1,2,3,3,4,4,8,8};
    cout<<single_elm(vec)<<endl;
}