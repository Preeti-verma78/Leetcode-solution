class Solution {
public:
    char recursivet(int k , int len , char curr){
        if(k==1)return curr;
        int half = len/2;
        if(k<=half){
            return recursivet(k,half, curr);

        }else{
            char next = (curr =='z') ? 'a' : curr+1;
            return recursivet(k-half, half, next);
        }
    }

    char kthCharacter(int k) {
        int len =1;
        char curr = 'a';
        while(len<k){
            len*=2;
        }
        return recursivet(k, len, curr);
        
        
    }
};