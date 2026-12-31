bool isHappy(int n) {

    long long sum=0, digit;

    while(n>=10){
    while(n!=0) {
        digit=n%10;
        sum=sum+digit*digit;
        n=n/10;
    } 

    if(sum==1){
        return true;
        break;
    }

    else{
        n=sum;
        sum=0;
    } 
}

    if(n<10){

    if(n==1 || n==7)
        return true;

    else
        return false;
            
}

return 0;

}
