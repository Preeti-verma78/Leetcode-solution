class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        vector<char> st;
        for (int i = 0; i < n; i++) {
            char c = s[i];

            if (!st.empty()) {
                int diff = abs(st.back() - c);
                if (diff == 1 || diff == 25) {
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(c);
        }
        return string(st.begin(), st.end());
    }
};