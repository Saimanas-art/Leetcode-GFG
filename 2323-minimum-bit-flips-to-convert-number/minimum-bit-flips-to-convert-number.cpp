class Solution {
public:
    int minBitFlips(int start, int goal) {
        int count1=0;
        int count2=0;
        int count3=0;
        int n = start & goal;
        while(n!=0){
            n=n&(n-1);
            count3++;

        }
        while(start!=0){
            start=start&(start-1);
            count1++;

        }
        while(goal!=0){
            goal=goal&(goal-1);
            count2++;

        }
        

        return count1-count3 + count2-count3 ;
        
    }
};