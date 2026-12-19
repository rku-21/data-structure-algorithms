class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.size();
        string tempS="";
        for( auto word : words){
            tempS+=word;
            if(tempS == s) return true;
            if(tempS.size()>n) return false;
        }
        return false;
        
    }
};