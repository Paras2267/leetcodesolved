int climbStairs(int n) {

    int a=0,b=1,i,c;

        for(i=1;i<=n;i++) {
        c=a+b;
        if(i==n){
            return c;
            break;
        }
        a=b;
        b=c;
        }
return 0;
}
