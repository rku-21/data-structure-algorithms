class Solution {
public:
    int bulbSwitch(int n) {

        int low=1;
        int high=n;
        int ans=n;

        while(low<=high){
            int mid=low+(high-low)/2;

            if(mid == n/mid && n % mid==0) return mid;
            if(mid <= n/mid) {
                ans=mid;
                low=mid+1;
            }
            else high=mid-1;
        }
        return ans;
        
        
    }
};