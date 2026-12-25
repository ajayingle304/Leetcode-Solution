class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int count=1;
        int maxi=nums[0];
        int mini=nums[0];
        int ans=nums[0];
        for(int i=1;i<nums.size();i++){
          int newMax=max({nums[i],maxi*nums[i],mini*nums[i]});
          int newMin=min({nums[i],mini*nums[i],maxi*nums[i]});

          maxi=newMax;
          mini=newMin;

         ans=max(ans,maxi);
        }
        return ans;
    }
};