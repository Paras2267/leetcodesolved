class Solution {
public:
    int bulbSwitch(int n) {

        return sqrt(n);

    //     long long count=0, i, j;
    //     vector<int> bulb(n+1,1);
    //     if(n==0)
    //         return 0;
    //     if(n==1)
    //         return 1;
    //     for(i=2;i<=n;i++){
    //         for(j=i;j<=n;j+=i){
    //                 if(bulb[j]==0)
    //                     bulb[j]=1;
    //                 else
    //                     bulb[j]=0;
    //             }
    //         }          
    //     for(i=1;i<=n;i++){
    //         if(bulb[i]==1)
    //             count++;
    //     }
    // return count;        
}
};
