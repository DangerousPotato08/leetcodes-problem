class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0 ; 
        int r = s.size() - 1; 
        while(l<r){
            if(s[l]>='A' && s[l]<='Z'){
                s[l] = s[l] + 32;
            }
            if(s[r]>='A' && s[r]<='Z'){
                s[r] = s[r] + 32;
            }
            if((s[l] < 'a' || s[l]>'z') && ( s[l] < '0' || s[l]>'9')){
                l++;
                continue;
            }
            if((s[r] < 'a' || s[r]>'z') && (s[r] < '0' || s[r]>'9')){
                r--;
                continue;
            }
            if(s[l]!=s[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};