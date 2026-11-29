class Solution {
public:
    bool canAliceWin(int n) {
        int k=10;
        int count=0;
        int a=0;
        int b=0;
        while(n>=k){
            if(count==0){
                n=n-k;
                k--;
                count++;
                a++;
            }
            else if(count==1){
                n=n-k;
                k--;
                count=0;
                b++;
            }
        }
        if(a>b){return true;}
        return false;
    }
};