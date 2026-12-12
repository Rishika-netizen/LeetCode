class Solution {
public:
    void reverse(vector<int>& arr , int i, int j){
            while(j>i){
                swap(arr[i],arr[j]);
                i++;
                j--;
            }
        }
        
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        if (n == 0) return;
        k%=n;
        reverse(nums, 0,n-k-1);
        reverse(nums,n-k,n-1);
        reverse(nums, 0, n-1);          
        }
        
    
};