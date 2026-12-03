class Solution {
public:
    int longestMountain(vector<int>& arr) {
        int n=arr.size();
        int right;
        int left;
        int peak, length, ans=0;
        for(int i=1;i<n-1;i++){
            if(arr[i-1]<arr[i] && arr[i]>arr[i+1]){
                peak=i;
                left=peak-1;
                right=peak+1;
                while(left>0 && arr[left]>arr[left-1]){
                    left--;
                }
                while(right<n-1 && arr[right]>arr[right+1]){
                    right++;
                }
        if(left<peak && right>peak){
        length=right-left+1;
        ans=max(ans,length);
        }
            }
        
        }
        
    
    return ans;
    }
};