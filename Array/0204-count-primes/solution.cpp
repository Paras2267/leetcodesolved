class Solution {
public:
    int countPrimes(int n) {

    vector<int> prime(n, 1);

    long long i,j,count=0;

    for(i=2;i<n;i++){
        if(prime[i]==1){
            for(j=i*i;j<n;j+=i){
                prime[j]=0;
            }
        }
    }

    for(j=2;j<n;j++){
            if(prime[j]==1)
                count++;
    }

    return count;
    
        
    }
};
