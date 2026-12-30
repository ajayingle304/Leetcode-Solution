class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        vector<string>ans;
        for(int i=0;i<n;i++){
           int freq=0;
            for(int j=0;j<n;j++){
                if(arr[i]==arr[j]&&i!=j){
                freq++;
                }
            }
            if(freq==0){
                ans.push_back(arr[i]);
            }
        }
        if(ans.size()<k){
            return "";
        }
        string s=ans[k-1];
        return s;
    }
};