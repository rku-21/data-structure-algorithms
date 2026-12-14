class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
      
        int i=0,j=n;
        bool takei=true;
        int k=0;
        int m=1001;
        while(k<2*n){
            if(takei){
                nums[k]=(nums[i++] %m )*m+nums[k];
                takei=false;
            }
            else {
                 nums[k]=(nums[j++]%m)*m+nums[k];
                 takei=true;
            }
            k++;
        }
       
        for(int i=0; i<2*n; i++) {
            nums[i]/=m;
        }
        return nums;
       
       

        
        
    }
};