class Solution {
public:
    int pivotInteger(int n) {

        int sum1=(n*(n+1))/2,sum2=n;     
        for(int i=n;i>0;i--){
            if(sum1==sum2)
                return i;

            else{
                sum1-=i;
                sum2+=i-1;
            }
        }
        return -1;
    }
};
