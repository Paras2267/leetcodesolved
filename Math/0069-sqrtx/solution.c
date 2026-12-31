int mySqrt(int x) {

    long min=x, i, result;

    if(x==0)
        return 0;
        
    else if(x==1)
        return 1;

    else if(x>1) {

    for(i=1;i<=x/2;i++) {
        

        if(x-i*i>=0) {

            if(min > x-i*i)
                min = x-i*i;
                result = i;
        }

    
        else 
            break;
    } }

    return result;


    
}
