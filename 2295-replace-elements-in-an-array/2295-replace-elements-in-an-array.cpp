class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n=nums.size();

        unordered_map<int,int>mp;
        for(int i=0; i<n; i++){
            mp[nums[i]]=i;
        }

        for(auto o : operations){
            int idx=mp[o[0]];
            nums[idx]=o[1];
            mp[o[1]]=idx;
        }
        return nums;
        
    }
};