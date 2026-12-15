class Solution {
public:
   pair<int,int> dfs(int x, int y, auto&land, int m, int n){
        land[x][y]=0;
        pair<int,int>ans={x,y};
        int dir[5]={1,0,-1,0,1};
        for(int d=0; d<4; d++){
            int newx=x+dir[d];
            int newy=y+dir[d+1];
            if(newx>=0 && newy>=0 && newx<m && newy<n && land[newx][newy]) {
                pair<int,int> br=dfs(newx, newy, land, m, n);
                if(br.first > ans.first || br.second > ans.second){
                    ans=br;
                }
            }
        }
        return ans;
   }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>>ans;


        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(land[i][j]==1){
                    vector<int>tempAns;
                    tempAns.push_back(i);
                    tempAns.push_back(j);
                    pair<int,int> br=dfs(i,j,land,m,n);
                    tempAns.push_back(br.first);
                    tempAns.push_back(br.second);
                    ans.push_back(tempAns);


                }
            }
        }
        return ans;
        
    }
};