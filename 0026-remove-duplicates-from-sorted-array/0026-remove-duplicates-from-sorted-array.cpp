class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;
        int k =1; 
        int i=1;
        while(i<n){
            if(nums[i]!= nums[k-1]){
                nums[k]=nums[i];
                k++;
            }else{
                i++;
            }
        }
        return k;
    }
};