class Solution {
public:
    int secondHighest(string s) {
        int maxi=-1;
        vector<int>nums;
        for(int i=0;s[i]!='\0';i++){
        int num=s[i]-'0';
            if(num>=0&&num<=9){
                if(find(nums.begin(),nums.end(),num)!=nums.end()){
                    continue;
                }else{
               nums.push_back(num);
               }
        }
        }
        sort(nums.begin(),nums.end());
        reverse(nums.begin(),nums.end());
        if(nums.size()<2){
            return -1;
        }else{
            maxi=nums[1];
        }
       
        return maxi;
    }
};