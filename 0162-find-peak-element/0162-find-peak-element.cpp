class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int low =0;
        int high = nums.size()-1;
        int ans=-1;
        while(low<=high){
            int mid = (low+high)/2;
            bool leftOk =(mid==0)|| nums[mid-1]<nums[mid];
            bool rightOk =(mid==nums.size()-1)|| nums[mid]>nums[mid+1];
            if(leftOk&&rightOk){
                ans = mid;
                return ans;
            }
            else if(mid<(nums.size()-1)&&nums[mid]<nums[mid+1]){
                low = mid+1;
            }
            else{
                high= mid-1;
            }

        }
        return 0;
    }
};