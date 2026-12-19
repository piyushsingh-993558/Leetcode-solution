
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        int j = 0;

        for(int i = 0; i < n; i++) {
            string take1 = words[i];
            int x = take1.size();

            if(j + x > s.size()) {
                return false;
            }

            string take2 = s.substr(j, x);

            for(int k = 0; k < x; k++) {
                if(take2[k] != take1[k]) {
                    return false;
                }
            }

            j = j + x;

            if(j == s.size()) {
                return true;
            }
        }

        return false;
    }
};
