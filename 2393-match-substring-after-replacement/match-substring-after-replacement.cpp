
class Solution {
public:
    bool find(unordered_map<char,unordered_set<char>>& mp, char ch1, char ch2) {
        return mp[ch1].find(ch2) != mp[ch1].end();
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        unordered_map<char,unordered_set<char>> mp;

        int n = mappings.size();

        for(int i = 0; i < n; i++) {
            mp[mappings[i][0]].insert(mappings[i][1]);
        }

        int m = s.size();
        int i = 0;

        while(i <= m - sub.size()) {
            int k = 0;
            int j = i;

            while(k < sub.size() && j < m) {

                if(sub[k] == s[j]) {
                    j++;
                    k++;
                }
                else if(mp.find(sub[k]) != mp.end() &&
                        find(mp, sub[k], s[j])) {
                    j++;
                    k++;
                }
                else {
                    break;
                }

                if(k == sub.size()) {
                    return true;
                }
            }

            i++;
        }

        return false;
    }
};
