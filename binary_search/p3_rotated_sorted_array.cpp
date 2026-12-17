#include<bits/stdc++.h>
using namespace std;

int rot_arr(vector<int>vec, int tar){
    int n = vec.size();
    int l = 0, r = n-1;
    while (l<=r){
        int mid = l+(r-l)/2;
        if(vec[mid]==tar){
            return mid;
        }
        if(vec[mid]>vec[l]){
            if(tar<vec[mid] && vec[l]<tar){
                r = mid-1;
            }   
            else{
                l= mid+1;
            }
        }
        else{
            if(vec[mid]<tar && vec[r]>tar){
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
    vector<int>vec = {3, 4, 5, 6, 7, 0, 1, 2};
    int tar = 0;
    cout<<rot_arr(vec, tar)<<endl;
}