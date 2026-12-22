class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        int unique=0;
        for(auto ch :s){
            if(freq[ch-'a']==0) {
                unique++;

            }
            freq[ch-'a']++;

        }
        sort(freq.begin(),freq.end());
        if(unique<=k) return 0;
        int ans=0;
        for(int i=0; i<26 && unique>k; i++){
            if(freq[i]){
                ans+=freq[i];
                unique-=1;
                

            }
            
        }
        return ans;

        
    }
};