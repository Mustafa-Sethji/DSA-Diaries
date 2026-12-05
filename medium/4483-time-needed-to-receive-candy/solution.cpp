class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time=-1;
        numChildren++;
        while(true){
            if(time==-1)time=0;
            else time+=5;
            int a=min(4,numAdults);
            int c=min(8,numChildren);
            numChildren-=c;
            numAdults-=a;

            int reman=12-a-c;
            if(numAdults==0){
                int access=min(numChildren,reman);
                numChildren-=access;
            }
            else if(numChildren==0){
                int access=min(numAdults,reman);
                numAdults-=access;
            }
            if(numChildren==0)return time;
            
        }
        return time;
    }
};