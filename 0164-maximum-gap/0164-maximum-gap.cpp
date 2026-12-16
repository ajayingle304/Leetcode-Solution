class Solution {
public:
    int maximumGap(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       vector<int> ans;
       int count=0;
       for(int i=0;i<nums.size()-1;i++){
       count=nums[i+1]-nums[i];
       ans.push_back(count);
       }
       int maxi=0;
       for(int i=0;i<ans.size();i++){
        if(ans[i]>maxi){
            maxi=ans[i];
        }
       }
       return maxi;
    }
};