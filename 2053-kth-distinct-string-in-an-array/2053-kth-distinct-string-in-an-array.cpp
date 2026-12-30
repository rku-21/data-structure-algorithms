class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        vector<string>distinct;
        unordered_map<string,int>mp;
        int pos=0;
        for(auto &str : arr) {
           if(!mp.count(str)) {
              distinct.push_back(str);
           }
           mp[str]++;
        }
        for(int i=0; i<distinct.size() && k>0; i++){
            if(mp[distinct[i]]==1) {
                k--;
            }
            if(k==0) return distinct[i];
        }
        return "";

        
    }
};