class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        int r = 1;
        for(int i = n-1 ; i >=0;i--){
            digits[i] = digits[i] + r;
            r--;
            if(digits[i]==10){
                r = 1; 
                digits[i] = 0;
            }
            else{
                break;
            }
            if(digits[0]==0){
                digits[0] = 1;
                digits.emplace_back(0);
            }

        }
        return digits;
    }
}; 