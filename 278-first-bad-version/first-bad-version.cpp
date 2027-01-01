// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    // bool isBadVersion(int x){
    //   return true;         
    // } 
    int firstBadVersion(int n) {
        int s=1;
        int e=n;
        int answer=n;
        while(s<=e){
            int mid=s+(e-s)/2;
        if(isBadVersion(mid)){
            answer=mid;
            e=mid-1;
        }else{
            s=mid+1;
        } 
         
        }
       return answer;
    }
};