class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long n = nums.size();

        for(int i=0;i<n;i++){
            if(nums[i] < 0){
                nums[i] = abs(nums[i]);
            }
        }

        sort(nums.begin(),nums.end());

        nums[0] = 100000;

        long long ans = 1LL * nums[0] * nums[n - 2] * nums[n - 1];
        return ans;

        
    }
};