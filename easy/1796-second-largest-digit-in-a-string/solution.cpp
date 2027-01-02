class Solution {
public:
    int secondHighest(string s) {
        int first=11,second=-1;
        for(char x:s){
            int i=x-'0';
            if(!(i<10 && i>=0))continue;
            if(first==11)first=i;
            else{
                if(i==first)continue;
                if(i>first){
                    second=first;
                    first=i;
                }
                else{
                    second=max(second,i);
                }
            }
        }
        return second;
    }
};