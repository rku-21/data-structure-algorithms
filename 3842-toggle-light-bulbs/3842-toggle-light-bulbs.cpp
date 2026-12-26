class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();

        map<int,int>mp;
        for(auto bulb : bulbs) mp[bulb]++;
        vector<int>ans;
        for(auto m : mp){
            if(m.second % 2 ==1) ans.push_back(m.first);
        }
        return ans;
        

        
    }
};