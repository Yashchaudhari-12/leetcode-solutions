class Solution {
public:
    int minRange(int a, int b, int c) {

        int largest = max(a,max(b,c));
        int sum = a + b + c;

        if(sum - largest >= largest){
            int ans = largest - min(a,min(b,c));
            return ans;
        }
        largest = sum - largest;
        return largest - min(a,min(b,c));
        
    }
};