class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n=hamsters.size();
        if(n==1) {
            if(hamsters[0]=='H') return -1;
            else return 0;
        }
        
        int ans=0;

        for(int i=0; i<n; i++){
            if(hamsters[i]=='.' || hamsters[i]=='f') continue;
            if(hamsters[i]=='H') {
                if(i==0){
                    if(hamsters[i+1]=='H') return -1;
                    hamsters[i+1]='f';
                    ans+=1;

                }
                else if(i==n-1) {
                    if(hamsters[i-1]=='H') return -1;
                    if(hamsters[i-1]=='.') {
                        return ans+1;
                    }

                }


                else {
                    if(hamsters[i-1]=='H' && hamsters[i+1]=='H') return -1;
                    if(hamsters[i-1]=='f') continue;
                    ans+=1;
                    if(hamsters[i+1]=='.') hamsters[i+1]='f';
                   


                }
            } 
           
        }
        return ans;
        
    }
};