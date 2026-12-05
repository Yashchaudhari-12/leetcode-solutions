class Solution {
public:
    int firstUniqueEven(vector<int>& nums) {

        int n = nums.size();
        unordered_map<int,int> mp;

        for(int a : nums){
            mp[a]++;
        }

        for(int c : nums){
            if(c % 2 == 0 && mp[c] == 1){
                return c;
            }
        }
        return -1;
        
    }
};