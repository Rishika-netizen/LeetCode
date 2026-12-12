class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        while(k){
        vector<int> updated = nums;
        for(int i=1;i<nums.size()-1;i++){
            if (nums[i] > nums[i - 1]){
                updated[i]++;
            }
            if (nums[i] <= nums[i + 1]){
                updated[i]--;
            }
        }
        if (nums[0]<=nums[1]){
         updated[0]--;
        }
        if(nums[nums.size()-1]>nums[nums.size()-2]){
            updated[nums.size()-1]++;
        }
        nums=updated;
        k--;
        }
        return nums;
        
    }
};