class Solution {
public:
    int flipLights(int n, int presses) {
        
        unordered_set<bitset<1005>> states;
        bitset<1005> bulbs;

        bitset<1005> btn1_mask,btn2_mask,btn3_mask,btn4_mask;
        for(int i=1; i<=n; i++){
            btn1_mask.set(i);
            if(i % 2==0) btn2_mask.set(i);
            if(i&1) btn3_mask.set(i);
            if( i% 3==1) btn4_mask.set(i);
        }
        bulbs.set();
        states.insert(bulbs);

        for(int p=0; p<presses; p++){
            unordered_set<bitset<1005>> t_states;
            for(auto s : states){
                t_states.insert(s ^ btn1_mask);
                t_states.insert(s ^ btn2_mask);
                t_states.insert(s ^ btn3_mask);
                t_states.insert(s ^ btn4_mask);

            }
            states=move(t_states);
           
        }
        return states.size();





        
        
    }
};