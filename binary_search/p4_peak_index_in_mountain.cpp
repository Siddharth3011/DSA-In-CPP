#include<bits/stdc++.h>
using namespace std;

int peak_ind(vector<int>vec){
    int n = vec.size(); 
    int l = 1, r = n-2;
    while (l<=r)
    {
        int mid = l+(r-l)/2;
        if(vec[mid]>vec[mid-1] && vec[mid]>vec[mid+1]){
            return mid;
        }
        else if(vec[mid]>vec[mid+1] && vec[mid]<vec[mid-1]){
            r = mid-1;
        }
        else if(vec[mid]<vec[mid+1] && vec[mid]>vec[mid-1]){
            l = mid+1;
        }
    }
    return -1;
}

int main(){
    vector<int>vec={0, 2, 9, 8, 5, 2};
    cout<<peak_ind(vec)<<endl;
}