class Solution {
public:
    int minQueenMoves(vector<int>& source, vector<int>& target) {

        if(source == target){
            return 0;
        }

        int sum1 = source[0] + source[1];
        int sum2 = target[0] + target[1];
        int diff1 = source[0] - source[1];
        int diff2 = target[0] - target[1];

        if(source[0] == target[0] || source[1] == target[1] ||sum1 == sum2 || diff1 == diff2){
            return 1;
        }
        return 2;
        
    }
};