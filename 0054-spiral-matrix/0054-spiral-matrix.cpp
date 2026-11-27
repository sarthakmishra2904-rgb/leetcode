class Solution{
public:
vector<int> spiralOrder(vector<vector<int>>& a) {
vector<int> res;
int t=0,b=a.size()-1,l=0,r=a[0].size()-1;
while(t<=b&&l<=r){
for(int j=l;j<=r;j++)res.push_back(a[t][j]);
t++;
for(int i=t;i<=b;i++)res.push_back(a[i][r]);
r--;
if(t<=b){for(int j=r;j>=l;j--)res.push_back(a[b][j]);b--;}
if(l<=r){for(int i=b;i>=t;i--)res.push_back(a[i][l]);l++;}
}
return res;
}
};