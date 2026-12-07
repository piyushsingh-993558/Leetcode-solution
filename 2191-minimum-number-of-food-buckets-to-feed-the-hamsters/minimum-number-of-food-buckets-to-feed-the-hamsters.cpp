class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int count = 0;

        for (int i = 0; i < n; i++) {
             if (hamsters[i] == '.'||hamsters[i]=='F') continue;
         
           if(hamsters[i]=='H'){

           
            if (i > 0 && hamsters[i - 1] == 'F') continue;
            if (i + 1 < n && hamsters[i + 1] == 'F') continue;

            
            if (i + 1 < n && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'F';
                count++;
            }
           
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'F';
                count++;
            }
            else {
                return -1;
            }
        }
        }

        return count;
    }
};