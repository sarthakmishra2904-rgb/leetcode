class Solution {
public:
    int sumOfSquares(vector<int>& nums) {
        int n=nums.size();
        int sum=0;

        for(int i=1;i*i<=n;++i){
            if(n%i==0){
                sum+=nums[i-1]*nums[i-1];
                
                int pd=n/i;
                if(pd!=i){
                    sum+=nums[pd-1]*nums[pd-1];
                }

            }
        }
        return sum;
        
    }
};