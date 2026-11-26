class Solution {
public:
    bool canAliceWin(int n) {
        for (int stones=10;stones>=1;--stones) {
            if (stones >n){
                return stones%2==1;
            }
            n-=stones;
        }
        return false;
    }
};
