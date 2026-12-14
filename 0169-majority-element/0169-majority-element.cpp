class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int el = 0;
        int cnt = 0;
        int m;
        for(int i=0;i<nums.size();i++){
            if(cnt==0){
                el=nums[i];

            }
            if(nums[i]==el){
                cnt++;
            }
            else{
                cnt--;
            }
        }
        for(int i=0;i<nums.size();i++){
            if(nums[i]==el){
                m++;
            }
        }
        if(m>nums.size()/2){
            return el;
        }
        else{
            return -1;
        }

    }
};