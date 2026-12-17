class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;
        vector<int>left(n),right(n);

        left[0]=1;
        left[1]=2;
        int diff=nums[1]-nums[0];
        for(int i=2; i<n; i++){
            if(nums[i]-nums[i-1]== diff){
                left[i]=left[i-1]+1;
            }
            else {
                left[i]=2;
                diff=nums[i]-nums[i-1];
            }
            
        }

        right[n-1]=1;
        right[n-2]=2;
        diff=nums[n-1]-nums[n-2];
        for(int i=n-3; i>=0; i--){
            if(nums[i+1]-nums[i]==diff){
                right[i]=right[i+1]+1;
            }
            else {
                right[i]=2;
                diff=nums[i+1]-nums[i];
            }
        }

        int ans=2;
        for(int i=0; i<n; i++){
            if(i>0) ans=max(ans, left[i-1]+1);
            if(i<n-1) ans=max(ans , right[i+1]+1);

            if(i>0 && i<n-1 && (nums[i+1]+nums[i-1])%2==0 ) {
                int tdiff=(nums[i+1]-nums[i-1])/2;

                int llen=(i==1 || nums[i-1]-nums[i-2] == tdiff) ? left[i-1] : 1;
                int rlen=(i==n-2 || nums[i+2]-nums[i+1] == tdiff) ? right[i+1] : 1;

                ans=max(ans, llen+rlen+1);


            }
            
             
            
            
        }

        return ans;



        
    }
};