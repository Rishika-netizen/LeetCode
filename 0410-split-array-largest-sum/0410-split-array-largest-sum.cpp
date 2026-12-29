class Solution {
public:
    int canDoSubarray(vector<int>& nums,int k,long long maxLen){
        long long currSum = 0;
        int cnt = 1;
        for(int num:nums){
            if(currSum + num>maxLen){
                cnt++;
                currSum = num;
            }
            else{
                currSum+= num;
            }
        }
        return cnt;
    }
    int splitArray(vector<int>& nums, int k) {
        int low = *max_element(nums.begin(),nums.end());
        int high = accumulate(nums.begin(),nums.end(),0);
        int ans = -1;
        while(low<=high){
            long long mid = (low+high)/2;
            if(canDoSubarray(nums, k,mid)==k){
                ans= mid;
                high = mid-1;
            }
            else if(canDoSubarray(nums, k,mid)<k){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid +1;
            }

        }
     return ans;   
    }
};