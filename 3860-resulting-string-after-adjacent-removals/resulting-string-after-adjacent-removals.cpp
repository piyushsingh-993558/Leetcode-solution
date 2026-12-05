class Solution {
public:
    string resultingString(string s) {
     string st;
     for(int i=0;i<s.size();i++ ){
      if(!st.empty()){
       int difference=abs(st.back()-s[i]);
       if(difference==1||difference==25){
         st.pop_back();
         continue;
       }

      }
     
        st.push_back(s[i]);
         
     } 
      return st;    
    }
};