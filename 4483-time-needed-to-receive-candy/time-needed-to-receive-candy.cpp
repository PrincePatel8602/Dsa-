class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time=0;
        if(numChildren<8){
            return time;
        }
        while(true){
            int left=0;
            if(numAdults<4){
                left+=(4-numAdults);
                numAdults=0;

            }else{
                numAdults-=4;
            }
            if(numChildren+1<=left+8){
                break;
            }else{
                numChildren-=(8+left);
                time+=5;
            }



        }
        return time;
    }
};