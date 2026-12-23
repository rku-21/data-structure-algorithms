class Solution {
public:
    long long appealSum(string s) {
        int n=s.size();
        long long ans=0;
        vector<int>last_seen(26,-1);
        for(int i=0; i<n; i++){
            int prevCnt=i;
            if(last_seen[s[i]-'a'] !=-1){
                prevCnt=i-last_seen[s[i]-'a']-1;
            }
            long long  a=(n-i);
            long long  b=(prevCnt * a);
            ans=ans+a+b;
           
            // cout<<"at i after is "<<a<<" before "<<b<<endl;
            last_seen[s[i]-'a']=i;


           
        }

        return ans;
        
    }
};