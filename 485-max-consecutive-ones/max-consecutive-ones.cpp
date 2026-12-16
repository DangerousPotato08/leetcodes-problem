class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int size = nums.size();
        int count = 0; 
        int previouscount = 0; 
        for(int i = 0 ; i < size; i++){
            if(nums[i]==1){
                count++;
            }
            else{
                if(count > previouscount){
                    previouscount = count;
                }
                count = 0;
            }
            if(i == size-1){
                if(count > previouscount){
                    previouscount = count;
                }
            }
        }
        return previouscount;
    }
};