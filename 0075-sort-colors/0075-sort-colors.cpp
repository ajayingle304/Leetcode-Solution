class Solution {
public:
    void sortColors(vector<int>& nums) {
       
        for(int i=nums.size()-1;i>0;i--){
           int didswap=0;

          for(int j=0;j<i;j++){
            if(nums[j]>nums[j+1]){
                swap(nums[j],nums[j+1]);
                didswap=1;
            }
          }
          if(didswap==0){
            break;
          }
        }
    }
};