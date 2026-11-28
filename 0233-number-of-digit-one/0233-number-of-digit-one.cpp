class Solution {
public:
    int countDigitOne(int n) {
        string s=to_string(n);
        int l=s.size();
        long long ans=0;

        for (int i=0;i<l;i++) {
            long long left=0,right=0,p=1;

            for(int j=i+1;j<l;j++)p*=10;
            if (i>0)left=stoll(s.substr(0,i));
            if (i <l-1)right=stoll(s.substr(i+1));

            int d =s[i]-'0';
            if (d ==0)ans+=left * p;
            else if(d==1)ans+=left*p +right +1;
            else ans+=(left+1) *p;
        }
        return ans;
    }
};