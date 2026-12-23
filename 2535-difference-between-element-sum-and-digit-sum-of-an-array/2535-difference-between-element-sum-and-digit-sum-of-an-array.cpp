class Solution {
public:
    int differenceOfSum(vector<int>& nums) {

        int sum_a =  accumulate(nums.begin(),nums.end(),0);
        int n = nums.size();
        int sum_d = 0;

        for(int i=0;i<n;i++){
            int temp = nums[i];
            while(temp > 0){
                sum_d += temp % 10;
                temp /= 10;
            }
        }
        return abs(sum_a - sum_d);
        
    }
};