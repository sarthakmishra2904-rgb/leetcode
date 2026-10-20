class Solution {
public:
    int minElement(vector<int>& nums) {
        int ans=INT_MAX;
        for(const int num:nums){
            int digsum=0;
            int temp=num;
            while(temp>0){
                digsum+=temp%10;
                temp/=10;

            }
            ans=min(ans,digsum);
        }
        
          return ans;
        
    }
};