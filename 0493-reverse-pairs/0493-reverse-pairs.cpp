class Solution {
public:
    void merge(vector<int>& arr,int low,int mid,int high){
        int n1 = mid - low + 1;
        int n2 = high - mid;
        vector<int>L(n1);
        vector<int>R(n2);
        for(int i = 0;i<n1;i++){
            L[i] = arr[low +i];
        }
        for(int j=0; j<n2 ; j++){
            R[j] = arr[mid + 1 + j];
        }
        int i=0,j=0,k=low;
        while(i<n1 && j<n2){
            if(L[i]<=R[j]){
                arr[k++] = L[i++];
            }
            else{
                arr[k++] = R[j++];
            }
        }
        while(i<n1){
            arr[k++] = L[i++];
        }
        while(j<n2){
            arr[k++] = R [j++];
        }

    }
   int countPairs(vector<int>& arr, int low,int mid,int high){
         int right = mid+1;
         int cnt = 0;
         for(int i=low; i<=mid;i++){
            while(right<=high && arr[i]> 2LL*arr[right]) right++;
                cnt += right-(mid +1);
            
         }
         return cnt;
    }
    int mergeSort(vector<int>& arr,int low, int high){
        int cnt=0;
        if(low>=high) return 0;
        int mid =  (low+high)/2;
        cnt+= mergeSort(arr,low,mid);
        cnt+= mergeSort(arr,mid+1,high);
        cnt+= countPairs(arr,low,mid,high);
        merge(arr,low,mid,high);
        return cnt;

    }
    int reversePairs(vector<int>& nums) {
        return mergeSort(nums,0,nums.size()-1);
    }
};