#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int left = 0;
        int right = (int)s.size()-1;
        while(right>left){
            while(!isalnum(s[right]) && right>left) right--;
            while(!isalnum(s[left]) && right>left)  left++;

            if(tolower(s[right--]) != tolower(s[left++])){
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
