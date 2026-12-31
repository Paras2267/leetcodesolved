class Solution {
public:
    bool checkPerfectNumber(int num) {

        long long i, sum=0;

    for(i=1;i*i<num;i++){
        if(num%i==0){
            sum+=i;

        if(num/i!=i && i!=1)
            sum+=num/i;
        }
    }

    if(sum==num)
        return true;

    return false;
    
}
        
};
