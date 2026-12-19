class Solution {
public:
    vector<long long> findPrefixScore(vector<int>& nums) {
        int n = nums.size();
        vector<long long> ans(n);
        long long maxi = INT_MIN;
        long long pf_sum = 0;

        for(int i=0;i<n;i++){
            long long a = nums[i];
            maxi = max(a,maxi);
            pf_sum += (nums[i] + maxi);
            ans[i] = pf_sum;
        }
        return ans;
        
    }
};