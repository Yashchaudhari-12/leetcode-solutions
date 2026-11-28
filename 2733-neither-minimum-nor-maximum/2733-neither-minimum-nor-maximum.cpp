class Solution {
public:
    int findNonMinOrMax(vector<int>& nums) {

        int largest = *max_element(nums.begin(),nums.end());
        int smallest = *min_element(nums.begin(),nums.end());

        for(int i=0;i<nums.size();i++){
            if(nums[i] != largest && nums[i] != smallest){
                return nums[i];
            }
        }
        return -1;
        
    }
};