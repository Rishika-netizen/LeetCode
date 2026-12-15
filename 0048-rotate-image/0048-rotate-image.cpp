class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n= matrix.size();
        for(int i = 0; i<n;i++){
            int j=0;
            int k=n-1;
            while(j<k){
                swap(matrix[i][j],matrix[i][k]);
                j++;
                k--;
            }

        }
        int i = 0;
        int j =n-1;
        while(i<j){
            swap(matrix[i][i],matrix[j][j]);
            i++;
            j--;
        }
        for(int i = 1;i<n;i++){
            int a=0;
            int b=n-1;
            int c=i;
            int d=n-1-i;
            while(a<d&&c<b){
                swap(matrix[a][c],matrix[d][b]);
                a++;
                c++;
                d--;
                b--;
            }
        }
        for(int i = 1;i<n;i++){
            int a=0;
            int b=n-1;
            int c=i;
            int d=n-1-i;
            while(a<d&&c<b){
                swap(matrix[c][a],matrix[b][d]);
                a++;
                c++;
                d--;
                b--;
            }
        }

    }
};