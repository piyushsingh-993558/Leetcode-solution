class Solution {
public:
    long long findPermutationDifference(string s, string t) {
      multiset<pair<int,int>> st;
      for(int i=0;i<t.size();i++){
        st.insert({t[i],i});
      } 
       long long answer=0;
     for(int i=0;i<s.size();i++){
      auto it = st.lower_bound({s[i], INT_MIN});
      answer+=abs(i-it->second);
      st.erase(it);

    }
     return answer;              
    }
};