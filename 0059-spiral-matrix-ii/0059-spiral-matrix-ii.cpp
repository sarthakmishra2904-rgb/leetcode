class Solution{
public:
vector<vector<int>> generateMatrix(int n){
vector<vector<int>> m(n,vector<int>(n));
int t=0,b=n-1,l=0,r=n-1,k=1;
while(t<=b&&l<=r){
for(int j=l;j<=r;j++)m[t][j]=k++;
t++;
for(int i=t;i<=b;i++)m[i][r]=k++;
r--;
if(t<=b){for(int j=r;j>=l;j--)m[b][j]=k++;b--;}
if(l<=r){for(int i=b;i>=t;i--)m[i][l]=k++;l++;}
}
return m;
}
};