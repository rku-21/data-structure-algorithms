class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int e=n-1;
        for(int i=0; i<n; i++){
          if(s[i]==s[e]) return i;
          e--;
        }
        return -1;
        
    }
};