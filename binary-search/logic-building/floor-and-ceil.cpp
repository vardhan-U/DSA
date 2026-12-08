class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {        
        int n = nums.size();
        int lw = lower_bound(nums.begin(), nums.end(), x) - nums.begin();
        int floorVal = -1, ceilVal = -1; 
        if(lw < n){
            ceilVal = nums[lw];
        }
        if(lw<n && nums[lw]==x){
            floorVal = nums[lw]; 
        }
        else if(lw> 0){
            floorVal =nums[lw-1];
            }
        
        return{floorVal, ceilVal};
    }
};
