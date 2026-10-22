class Solution {
public:
    vector<string> readBinaryWatch(int turnedOn) {
        vector<string>result;
        for(int h=0;h<12;++h){
            for(int m=0; m<60;++m){
                if(popcount((unsigned int)h)+popcount((unsigned int)m)==turnedOn){
                    result.push_back(format("{}:{:02d}", h, m));
                }
            }
        }
        return result;
        
    }
};