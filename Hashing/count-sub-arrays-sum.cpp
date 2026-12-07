class Solution{
public:
    int subarraySum(vector<int> &nums, int k){
        int n = nums.size();
        map<int,int>mapi;
        int isum=0;
        int count=0;
        for(int i =0;i<n;i++){
            isum+=nums[i];
            if(isum==k){
                count++;
                
            }
            if(mapi.find(isum-k)!=mapi.end()){
                count+=mapi[isum-k];
                

            }
            mapi[isum]++;

        }
        return count;
    }
};
