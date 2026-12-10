class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
     unordered_map<int,int>mp;
     int n=nums.size();
     for(int i=0;i<n;i++){
        mp[nums[i]]=i;
     }  
     for(int i=0;i<operations.size();i++){
        if(mp.find(operations[i][0])!=mp.end()){
           int element=operations[i][1];
           int index=mp[operations[i][0]];
           nums[index]=element;
           mp.erase(operations[i][0]);
            mp[element]=index;            
        }
     }
      return nums;    
    }
};