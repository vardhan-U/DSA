class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int n= nums.size();
        int num1=0;
        int num2=0;
        int count1=0,count2=0;
    for(int i=0;i<n;i++){
    if(nums[i] == num1){
      count1 += 1;}
    else if(nums[i] == num2){
      count2 += 1;}
    else if(count1 == 0){
      num1=nums[i],count1= 1;}
    else if(count2 == 0){
      num2=nums[i], count2= 1;}
    else{
      count1 -= 1;
      count2 -= 1;}

    }
    count1=0,count2=0;
     for(int i=0;i<n;i++){
        if(nums[i]== num1) count1++;
        else if(nums[i]==num2) count2++;
    }

    vector<int>result;
    if(count1>ceil(n/3)){
        result.push_back(num1);
    }
    if(count2>ceil(n/3)){
        result.push_back(num2);
    }
    return result;
    }
};
