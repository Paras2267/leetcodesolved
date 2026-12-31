bool isPowerOfTwo(int n) {

    int count, og=n;
    if(n==0)
        return false;

    else if(n==1)
        return true;

    else if(n%2==1)
        return false;

    else{


    while(n!=1) {
    

    if(n%2!=0){
        return false;
        break;
        }

    n=n/2;
    count++;

    }

    if(count%2==1 && og<0 )
        return false;

    else if(n==1 || n==-1)
        return true;
}
return 0;
}
