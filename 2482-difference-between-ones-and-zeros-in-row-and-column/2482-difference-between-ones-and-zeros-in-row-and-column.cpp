class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& nums) {

        int n = nums.size();
        int m = nums[0].size();

        vector<int> ones_row(n,0),zero_row(n,0);
        vector<int> ones_col(m,0),zero_col(m,0);
        vector<vector<int>> ans(n,vector<int> (m,0));
        

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(nums[i][j] == 1){
                    ones_row[i]++;
                    ones_col[j]++;
                }
                else{
                    zero_row[i]++;
                    zero_col[j]++;
                }
            }
        }

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                ans[i][j] = ones_row[i] + ones_col[j] - zero_row[i] - zero_col[j];
            }
        }
        return ans;
        
    }
};