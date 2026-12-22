class Solution {
public:
    int minDeletion(string s, int k) {
      int n=s.size();
      unordered_map<char,int>mp;

      for(int i=0;i<n;i++){
      mp[s[i]]++;
      } 
      vector<int>store;
      for(auto& ele:mp){
        store.push_back(ele.second);
      } 
      int distinct=mp.size();
      int deletion=distinct-k;
     if(deletion<0) return 0;
      sort(store.begin(),store.end());
        
     int finalans=0;
     int i=0;
    while(deletion!=0){
        finalans+=store[i];
        i++; 
        deletion--;
      }  
       return finalans; 
    }
};