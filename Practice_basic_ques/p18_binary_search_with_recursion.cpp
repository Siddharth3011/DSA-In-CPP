#include <bits/stdc++.h>
using namespace std;

int bin_srch(vector<int>vec, int tar, int l, int r) {
    if(l<=r){
        int mid=l+(r-l)/2;
        if(vec[mid]==tar){
            return mid;
        }
        else if(vec[mid]<tar){
            return bin_srch(vec, tar, mid + 1, r);
        }
        else{
            return bin_srch(vec, tar, l, mid - 1);
        }
    }
    return -1;
}

int main() {
    vector<int> vec = {-1, 0, 3, 5, 9, 12};
    int tar = 12;
    cout << bin_srch(vec, tar, 0, vec.size() - 1) << endl;
    return 0;
}