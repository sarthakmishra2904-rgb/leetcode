class Solution {
public:
bool pair(char a,char b){
    int d=(a-b+26)%26;
    return d==1||d==25;
}
    string resultingString(string s) {
        
        int i=0;
        while(i+1<(int)s.size()){
            if(pair(s[i],s[i+1])){
                s.erase(i,2);
                if(i>0)i--;
            }
            else{
                i++;
            }
        }
            return s;

        }

       
};