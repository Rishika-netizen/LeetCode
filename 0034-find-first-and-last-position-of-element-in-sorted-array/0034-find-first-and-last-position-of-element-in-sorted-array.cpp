class Solution {
public:
    int firstOccurance(vector<int>& arr, int target){
        int low=0;
        int high = arr.size() -1;
        int ans = -1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid]== target){
                ans = mid;
                high = mid-1;
            }
            else if(arr[mid]<target){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return ans;
    }
    int lastOccurance(vector<int>& arr, int target){
        int low=0;
        int high = arr.size() -1;
        int ans = -1;
        while(low<=high){
            int mid = (low+high)/2;
            if(arr[mid]== target){
                ans = mid;
                low = mid+1;
            }
            else if(arr[mid]<target){
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        int a = firstOccurance(nums,target);
        int b = lastOccurance(nums,target);
        vector<int> ans;
        ans.push_back(a);
        ans.push_back(b);
        return ans;
    }
};