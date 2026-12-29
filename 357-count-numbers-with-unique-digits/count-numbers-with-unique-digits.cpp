class Solution {
public:
    int countNumbersWithUniqueDigits(int n) {
        if(n==0)return 1;
        int ans = 0;
        for(int i =1; i<=n; i++){
            if(i==1)ans += 10;
            else if(i==2)ans += 81;
            else{
                int d = 81;
                int s = 8;
                for(int j =1; j<=i-2; j++){
                    d *= s;
                    s--;
                }
                ans += d;
            }
        }
        return ans;
        
    }
};