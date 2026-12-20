class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();

        long long ans=0;
        for(int l=0; l<n; l++){
            long long maxi=-1e14;
            long long mini=1e14;
            for(int r=l; r<n; r++){
                maxi=max(maxi, 1LL*nums[r]);
                mini=min(mini, 1LL*nums[r]);
                ans+=(maxi-mini);

            }
        }
        return ans;
        
    }
};