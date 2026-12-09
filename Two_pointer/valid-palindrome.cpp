#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = s.size()-1;
        string new_s = "";
        for(int i{};i<=right;i++){
            if(isalpha(s[i])){
                new_s += tolower(s[i]);
            }
        }
        cout<<new_s<<"\n";
        right = new_s.size()-1;
        while(left<right){
            if(new_s[left++]!=new_s[right--]){
                return false;
            }
        }
        return true;
    }
};

int main(){
    Solution sol;

    string s = "A man, a plan, a canal: Panama";
    cout <<sol.isPalindrome(s);
    cout << "\n";

    return 0;
}

//Dumb Code