bool isPalindrome(int x) {

    long rev=0 ,digit, og=x;

    while(x!=0) {
        digit = x%10;
        rev = rev*10 + digit;
        x = x/10;
    }
    if(og<0)      
        return false;

    else {
    if(og==rev)
        return true;

    else
        return false;
    }

}
