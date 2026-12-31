int addDigits(int num) {

    int sum = num, digit;

    if(num==0)
        return 0;

    else 
    {
    while(sum>9) {

        sum = 0;

    while(num!=0) {
        digit = num%10;
        sum = sum + digit;
        num = num/10;
    }
    num = sum; 
    }
    }

    return sum;




    
}
