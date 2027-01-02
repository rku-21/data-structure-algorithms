class Solution {
public:
    int secondHighest(string s) {
        int n=s.size();
        int first=-1;
        int second=-1;
        for(int i=0; i<n; i++){
            char ch=s[i];
            if(ch>='0' && ch<='9'){
                int num=ch-'0';
                if(num > first) {
                    second=first;
                    first=num;
                }
                else if(num > second && num!=first){
                    second=num;
                }
               
                


            }
        }
        if(first==second) return -1;
        return second;

        
        
    }
};