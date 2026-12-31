int arrangeCoins(int n) {

    long long min = n, i=1;

        while(min>=0) {

        if((n-(i*(i+1)/2))< min)
            min = n - (i*(i+1))/2;

            i++;

        }      

    

    return i-2;
    
}
