class Solution {
public:
    int bulbSwitch(int n) {
        long long i=0;
        while(1LL*i*i<=n){
            i++;
        }
        return i-1;    
    }
};