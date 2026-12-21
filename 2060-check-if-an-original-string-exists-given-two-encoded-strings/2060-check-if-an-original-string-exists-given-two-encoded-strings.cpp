class Solution {
public:
    int dp[41][41][2005];
    bool solve(int i, int j, int diff, string&s1, string&s2){
        if(i==s1.size() && j==s2.size() && diff==0) return true;
        if(dp[i][j][diff+1000]!=-1) return dp[i][j][diff+1000];
        
       bool ans=false;

        if(isalpha(s1[i]) && isalpha(s2[j]) && s1[i]==s2[j] && diff==0) {
            ans=ans || solve(i+1,j+1,diff,s1,s2);

        }
        if(diff>0 && isalpha(s2[j])) {
            ans=ans || solve(i,j+1, diff-1, s1,s2);
        }
        if(diff<0 && isalpha(s1[i])){
            ans = ans || solve(i+1,j,diff+1,s1,s2);
        }

        if(isdigit(s1[i])) {
            int num=0;
            for(int k=i; k<s1.size() && k<i+3 && isdigit(s1[k]); k++){
                num=num *10 + (s1[k]-'0');
                ans= ans || solve(k+1,j,diff+num, s1,s2);
            } 
        }
        if(isdigit(s2[j])) {
            int num=0;
            for(int k=j; k<s2.size() && k<j+3 && isdigit(s2[k]); k++){
                num = num *10 +(s2[k]-'0');
                ans= ans || solve(i,k+1,diff-num,s1,s2);
            }
        }

        return dp[i][j][diff+1000]=ans;





    }
    bool possiblyEquals(string s1, string s2) {
        memset(dp,-1,sizeof(dp));

        return solve(0,0,0,s1,s2);
        
    }
};