class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int m;
        int a=0;
        for(int j=n-2;j>=0;j--){
            if(nums[j]<nums[j+1]){
               m=nums[j];
               for(int i=j+1;i<n-1;i++){
                    if(nums[i]>m&&nums[i+1]<=m){
                      swap(nums[i],nums[j]);
                      a++;
                      break;
                    }
               }
               if(a==0){
                swap(nums[j],nums[n-1]);
               }
               sort(nums.begin() + j+1, nums.end());
               return;

            }
            
        }
        
    sort(nums.begin(),nums.end());
                
            

    }
};