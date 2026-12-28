class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>diff(n,0);
        for(int i=0; i<n; i++){
            if(lights[i]==0) continue;
            int idx=max(0,i-lights[i]);
            diff[idx]+=1;
            idx=i+lights[i]+1;
            if(idx<n) diff[idx]-=1;

        }
        for(int i=1; i<n; i++){
            diff[i]+=diff[i-1];
        }
        int cnt=0;
        int ans=0;
        for(int i=0; i<n; i++){
            if(diff[i]!=0){
                if(cnt!=0) {
                    ans+=(cnt+2)/3;
                    cnt=0;
                }
                
            }
            else cnt++;


        }
        if(cnt!=0) {
            ans+=(cnt+2)/3;
        }
        return ans;
        
    }
};