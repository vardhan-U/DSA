class Solution {
public:
    vector<int> findMissingRepeatingNumbers(vector<int> nums) {
        int n=nums.size();
        int ac_sum = n*(n+1)/2;
        int ac_sq=n*(n+1)*(2*n+1)/6;
        int sum=0;
        int sq_sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
            sq_sum += nums[i]*nums[i];
        }
        vector<int>result(2);
        int s1 = sum-ac_sum;
        int s2= (sq_sum-ac_sq)/(s1);
         result[0]=(s1+s2)/2;
         result[1]=(s2-s1)/2;
         return result;


    }
};
