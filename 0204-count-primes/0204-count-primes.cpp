class Solution {
public:
    int countPrimes(int n) {
            if(n<=2) return 0;
        vector<bool>isprime(n,true);
        int count=0;
        for(int i=2;i<n;i++){
            if(isprime[i]){
                count++;

                if((long long )i*i<n){
                    for(int j=i;j<n;j+=i){
                        isprime[j]=false;
                    }
                }
            }
        }
        return count;

    }
};