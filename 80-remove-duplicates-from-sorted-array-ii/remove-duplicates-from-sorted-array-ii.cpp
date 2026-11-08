class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int u = 0 ;
        for(int i = 0 ; i < nums.size(); i++){
            if(u < 2 || nums[i] != nums[u-2]){
                nums[u] = nums[i];
                u++;
            }
        }
        return u;
    }
};