class Solution {
public:
    typedef long long ll;
    long long maxi=LLONG_MAX;
    ll dp[1005][1005];
    ll solve(int l , int r, auto&prefSum, auto&sumR, int k,int n){
        if(l>r) return 0;
        if(r>=n) return 0;
        if(dp[l][r]!=-1) return dp[l][r];

        ll ans=maxi;

        if(r<n-1) {
            ans=min(ans, solve(l,r+1, prefSum, sumR, k, n));
        }

        // choice 2 
        ll baseCost=1LL*sumR[r] * (prefSum[r+1]-prefSum[l]);
        ll kcost=1LL*k*(prefSum[n]-prefSum[l]);

        ll ans2=baseCost+kcost+solve(r+1, r+1, prefSum, sumR, k, n);

        

        ans=min(ans, ans2);

        return dp[l][r]=ans;




    }
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n=nums.size();

        vector<int>sumR(n);
        sumR[0]=nums[0];
        for(int i=1; i<n; i++){
            sumR[i]=sumR[i-1]+nums[i];
        }

        vector<int>prefSum(n+1,0);
        for(int i=1; i<=n; i++){
            prefSum[i]=prefSum[i-1]+cost[i-1];
        }
        memset(dp,-1,sizeof(dp));

        return solve(0,0,prefSum,sumR,k,n);



        
    }
};