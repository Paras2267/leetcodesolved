int numberOfSteps(int num) {

    long long count=0;

if(num==0)
    return 0;

else{

    while(num!=0){
    if(num%2==0){
        num=num/2;
        count++;
    }

    else if(num%2==1){
        num=num-1;
        count++;
    }
    }
}

return count;
   
}
