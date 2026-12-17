class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int , int > mp;
        set<int> st;
        vector<int> ans;
        int threshold  = nums.size()/3;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]++;
            if(mp[nums[i]]> threshold){
                st.insert(nums[i]);
               
            }
        } 
        
        for(int it:st){
            ans.push_back(it);
        }
        return ans;
        
    }
};