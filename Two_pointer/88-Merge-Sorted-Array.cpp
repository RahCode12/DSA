#include <bits/stdc++.h>
using namespace std;

template <typename T>
void print(const vector<T>& v) {
    for (const T& x : v) cout << x << " ";
    cout << "\n";
}

template <typename T>
void print2D(const vector<vector<T>>& g) {
    for (const auto& row : g) print(row);
}

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = n-1;
        int j = m-1;
        int k = n+m-1;
        while(j>=0){
            if(nums1[j]>nums2[i]){
                nums1[k--] = nums1[j--];
            }
            else{
                nums1[k--] = nums2[i--];
            }
        }
    }
    
};

int main() {
    Solution sol;
    
    return 0;
}