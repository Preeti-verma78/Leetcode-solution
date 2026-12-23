class Solution {
public:
    int bagOfTokensScore(vector<int>& tokens, int power) {
        sort(tokens.begin(), tokens.end());

        int s = 0, maxS = 0;
        int i = 0, j = tokens.size() - 1;

        while(i <= j) {

            if(tokens[i] <= power) {
                power -= tokens[i];
                s++;
                maxS = max(s, maxS);
                i++;
            }
            else if(s > 0) {
                power += tokens[j];
                s--;
                j--;
            }
            else {
                break;
            }
        }

        return maxS;
    }
};
