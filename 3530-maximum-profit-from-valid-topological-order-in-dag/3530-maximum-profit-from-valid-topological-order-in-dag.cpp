class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
       
        vector<int>preReq(n,0);
        for(auto &edge : edges){
            preReq[edge[1]] |= (1<<edge[0]);
           
        }
        int total=(1<<n);
        vector<int>dp(total,-1e9);
        dp[total-1]=0;
        for(int mask=(1<<n)-2; mask>=0; mask--){
            
            int maxP=-1e9;
            for(int i=0; i<n; i++){
                if(mask & (1<<i) || ((mask & preReq[i])!=preReq[i])) continue;
                int pos=__builtin_popcount(mask)+1;
                int s=score[i];

                int newMask = mask | (1<<i);
                if(dp[newMask]!=-1e9){
                    maxP=max(maxP, pos * s + dp[newMask]);
                }

              
               
            }
            dp[mask]=maxP;

        }
        return dp[0];




        
    }
};