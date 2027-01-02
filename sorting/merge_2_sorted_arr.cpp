#include <bits/stdc++.h>
using namespace std;

void merge_two(vector<int> &vec, vector<int> vec1)
{
    int n = vec.size();
    int m = vec1.size();

    int j = m - 1;
    int i = m - 1;
    int idx = n - 1;
    while (j >=0 && i >=0)
    {
        if (vec[i] < vec1[j])
        {
            vec[idx] = vec1[j];
            idx--;
            j--;
        }
        else
        {
            vec[idx] = vec[i];
            i--;
            idx--;
        }
    }
    while(j>=0){
        vec[idx] = vec1[j];
        idx--;
        j--;
    }
}

int main()
{
    vector<int> vec = {4, 5, 6, 0, 0, 0}; //{1, 2, 3, 0, 0, 0}  <= other testcase to check
    vector<int> vec1 = {1, 2, 3};   //{2, 5, 6}  <= other testcase to check
     merge_two(vec, vec1);
     for(int num: vec){
        cout<<num<<" ";
     }
     cout<<endl;
}