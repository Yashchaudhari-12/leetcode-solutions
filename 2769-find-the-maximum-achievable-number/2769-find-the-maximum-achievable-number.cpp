class Solution {
public:
    int theMaximumAchievableX(int num, int t) {

        int n = t*2;

        while(n > 0){
            num += 1;
            n--;
        }
        return num;
        
    }
};