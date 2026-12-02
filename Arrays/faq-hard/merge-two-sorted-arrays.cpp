class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int x = m+n-1;
        int i =m-1,j=n-1;
        while(j!=-1 && i!=-1){
            if(nums1[i]>nums2[j]){
                nums1[x]=nums1[i];
                i--;
                x--;
            }
            else if(nums1[i]<=nums2[j]){
                nums1[x]=nums2[j];
                j--;
                x--;
            }
        if(j!=-1&&i==-1){
            while(j!=-1){
                nums1[x]=nums2[j];
                j--;
                x--;
            }
        }
        }
    }
};
