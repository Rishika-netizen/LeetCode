class Solution {
public:
    long long totalHours(vector<int>& piles, int mid){
         long long sum = 0;
         for(int i=0;i< piles.size();i++){
            if(piles[i]%mid ==0){
                sum+= piles[i]/mid;
            }
            else{
                sum+= piles[i]/mid+1;
            }
         }
         return sum;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        long long high = INT_MIN;
        for(int i = 0;i<piles.size();i++){
            if(piles[i]>high){
                high = piles[i];
            }
        } 
        int ans = -1;
        while(low<=high){
            long long mid = (low+high)/2;
            if(totalHours(piles,mid)<= h){
                    ans = mid;
                    high = mid -1;
            }
            else{
                low = mid+1;
            }
        }
        return ans;
    }
};