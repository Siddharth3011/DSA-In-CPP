#include<bits/stdc++.h>
using namespace std;

int bin_srch(vector<int>vec, int tar){
    int n = vec.size();
    int l = 0, r = n-1;
    while (l<=r){
        int mid = l + (r-l)/2;
        if(vec[mid]==tar){
            return mid;
        }
        else if (vec[mid]<tar)
        {
            l = mid+1;
        }
        else{
            r = mid-1;
        }
    }
    return -1;
}

int main(){
    vector<int>vec = {-1, 0, 3, 5, 9, 12};
    int tar= 0;
    cout<<bin_srch(vec, tar)<<endl;

}