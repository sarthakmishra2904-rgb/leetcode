class Solution {
public:
    vector<int> plusOne(vector<int>& dig) {
        int n=dig.size();

        for(int i=n-1;i>=0;i--){
            if(dig[i]<9){
                dig[i]++;
                return dig;
            }
            dig[i]=0;

        }
        dig[0]=1;
        dig.push_back(0);

        return dig;
    }
};