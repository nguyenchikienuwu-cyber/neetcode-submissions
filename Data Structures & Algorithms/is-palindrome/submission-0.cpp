class Solution {
public:
    bool isPalindrome(string s) {
        string t;
        for(char c : s) {
            if(isalnum(c)) {
               t+= c; 
            }
        }
        int l = 0;
        int r = t.size()-1;
        while(l<r) {
            if(tolower(t[l]) != tolower(t[r])) {
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
