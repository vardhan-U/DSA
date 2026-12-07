class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n =nums.size();
        sort(nums.begin(),nums.end());
        int maxi=1,count=1;
        for(int i =0;i<n-1;i++){
            if(nums[i+1]==nums[i]+1){
            }
            else if(nums[i+1]==nums[i]){
                count--;
            }
            else{count=0;}
            count++;
            maxi=max(maxi,count);
        }
    return maxi;}   
};



class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        map<int, int> mapi;
        for(int i =0;i<n;i++){
           mapi[nums[i]]++;
        }
        int count =0;
        int maxi=0;
        int prev = mapi.begin()->first;
        for(const auto& pair : mapi){
            int curr = pair.first;

            if(curr == prev+1){
                count++;          
            }
            else{
                count = 1;        
            }

            maxi = max(maxi, count);
            prev = curr;          
        }

        return maxi;
        
        
        
        }   
};
