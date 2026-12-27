class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {

        if(x<70){
            int diff=70-x;
            int Tt=diff * fastRate;
            int tCan=min(Tt,t);
            x+=tCan/fastRate;
            t-=tCan;
        }
        if(x>=70){
            x+=t/slowRate;
        }
        return min(x,100);

       
        
        
    }
};