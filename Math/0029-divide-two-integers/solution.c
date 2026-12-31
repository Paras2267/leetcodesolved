int divide(int dividend, int divisor) {

    long long result=0,flag=1, og_dividend=dividend, og_divisor=divisor;

    if(dividend== INT_MIN && divisor==-1)
        return INT_MAX;

    if(divisor==1)
        return og_dividend;

    if(divisor==-1)
        return -og_dividend;

    while(flag==1) {
        if(og_dividend<0)
            og_dividend=-og_dividend;
        
        if(og_divisor<0)
            og_divisor=-og_divisor;

     og_dividend-=og_divisor;

        if(og_dividend<0){
            flag=0;
            break;
            }

        result++;
    }
    

    if((dividend<0 && divisor>0) || (dividend>0 && divisor<0))
        return -result;


    else
        return result;
}
