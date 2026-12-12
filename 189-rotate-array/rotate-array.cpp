class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        vector <int> result_nums(nums.size());
        k = k % nums.size();
        for(int i = 0;i < nums.size();i++){
            result_nums[(k+i)%nums.size()] = nums[i];
        }
        for(int i = 0 ; i < nums.size();i++){
            nums[i] = result_nums[i];
        }
    }

};