class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        if (n==1){
            return nums;
        }
        vector<int> ans;
        int cnt1 = 0;
        int cnt2 = 0;
        int el1;
        int el2 = INT_MIN;
        for(int i =0;i<n;i++){
            if(cnt1==0 && nums[i]!= el2){
                el1=nums[i];
            }
            if(cnt2 == 0 && nums[i]!=el1){
                el2 = nums[i];
            }
            if(nums[i]==el1){
                cnt1++;
            }
            else if(nums[i]!= el1 && nums[i]!= el2){
                cnt1 --;
            }
            if(nums[i]==el2){
                cnt2++;
            }
            else if(nums[i]!= el1 && nums[i]!= el2){
                cnt2 --;
            }

        }
        int a=0;
        if(cnt1){
        for(int i=0;i<n;i++){
            if(nums[i]==el1){
                a++;
            }
        }
        }
        if(a>n/3){
            ans.push_back(el1);
        }
        int b=0;
        if(cnt2){
        for(int i=0;i<n;i++){
            if(nums[i]==el2){
                b++;
            }
        }
        }
        if(b>n/3){
            ans.push_back(el2);
        }
        return ans;        
    }
};