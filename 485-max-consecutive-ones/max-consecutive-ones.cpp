class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        vector <int> record;
        int count = 0; 
        for(int i = 0 ; i < nums.size(); i++){
            if(nums[i] == 1){
                count++;
            }
            if((nums[i]==0 && count!=0)||i==nums.size()-1){
                record.emplace_back(count);
                count = 0;
            }
        }
        return *std::max_element(record.begin(),record.end());
    }
};