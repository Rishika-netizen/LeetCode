class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n= matrix.back().size();
        int k = 0;
        vector<int> ans;
        while(m>k&&n>k){
            for(int i=k;i<n;i++){
                ans.push_back(matrix[k][i]);
            }
            for(int i=k+1;i<m;i++){
                ans.push_back(matrix[i][n-1]);
            }
            if(k<m-1){
            for(int i=n-2;i>=k;i--){
                ans.push_back(matrix[m-1][i]);
            }
            }
            
            if(k<n-1){
            for(int i = m-2;i>=k+1;i--){
                ans.push_back(matrix[i][k]);
            }
            }
            k++;
            m--;
            n--;

            
        }
        return ans;
        
    }
};