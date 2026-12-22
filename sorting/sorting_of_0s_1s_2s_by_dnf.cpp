//we are solving this question using dutch national flag algo
#include<bits/stdc++.h>
using namespace std;

void dnf_sort(vector<int>& vec){
    int n = vec.size();
    int mid=0, low=0, high=n-1;
    while (mid<=high)
    {
        if(vec[mid]==0){
            swap(vec[low], vec[mid]);
            low++;
            mid++;
        }
        else if(vec[mid]==1){
            mid++;
        }
        else{
            swap(vec[mid], vec[high]);
            high--;
        }
    }
}

int main(){
    vector<int>vec= {2, 0, 2, 1, 1, 0, 1, 2, 0, 0};
    dnf_sort(vec);
    for (int num : vec){
        cout<<num<<" ";
    }
    return 0;
}