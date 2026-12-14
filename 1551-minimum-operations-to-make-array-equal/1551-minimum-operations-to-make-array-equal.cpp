class Solution {
public:
    int minOperations(int n) {

        vector<int> nums;
        int sum = 0;

        for(int i=0;i<n;i++){
            int temp = (2*i)+1;
            nums.push_back(temp);
            sum += temp;
        }
        int target = sum/n;
        int ans = 0;

        for(int i=0;i<n;i++){
            ans += abs(target - nums[i]);
        }
        return ans/2;
        
    }
};