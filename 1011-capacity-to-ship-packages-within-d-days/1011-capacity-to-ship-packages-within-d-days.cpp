class Solution {
public:
    bool canShip(vector<int>& weights,int capacity,int days){
        int usedDays = 1;
        int currentLoad = 0;
        for(int weight:weights){
            if(currentLoad+weight>capacity){
                usedDays++;
                currentLoad = weight;
            }
            else{
                currentLoad += weight;
            }
        }
        return usedDays<= days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int low = *max_element(weights.begin(),weights.end());
        int high = accumulate(weights.begin(),weights.end(),0);
        int ans = -1;
        while(low<=high){
            int mid = (low + high)/2;
            if(canShip(weights,mid,days)){
                ans = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
        return ans;
    }
};