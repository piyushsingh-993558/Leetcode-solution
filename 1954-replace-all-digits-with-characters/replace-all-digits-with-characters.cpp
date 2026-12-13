class Solution {
public:
    string replaceDigits(string s) {
    int n=s.size();
    for(int i=0;i+1<n;i+=2){
        char ch=s[i];
        char ch2=ch+(s[i+1]-'0');
        s[i+1]=ch2;
    } 
     return s;       
    }
};