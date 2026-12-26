class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {

        vector<int> ans;
        int n = nums.size();
        map<int,int> mp;

        for(int x : nums){
            mp[x]++;
        }

        for(auto it : mp){
            if(it.second % 2 == 1){
                ans.push_back(it.first);
            }
        }
        return ans;
        
    }
};