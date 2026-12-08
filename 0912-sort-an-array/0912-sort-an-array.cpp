class Solution {
public:
   int partition(vector<int>& arr,int low,int high){
    int randomIndex = low + rand() % (high - low + 1);

    swap(arr[low], arr[randomIndex]);
    
    int pivot=arr[low];
    int i=low;
    int j=high;

    while(i<j){
        while(arr[i]<=pivot && i<high){
            i++;
        }
        while(arr[j]>pivot && j>low){
            j--;
        }
        if(i<j){
            swap(arr[i],arr[j]);
        }
    }
    swap(arr[low],arr[j]);
    return j;
   }
   void quick(vector<int>& arr,int low,int high){
    if(low<high){
        int pivot=partition(arr,low,high);
        
        quick(arr,low,pivot-1);
        quick(arr,pivot+1,high);
    }

   }
   
    vector<int> sortArray(vector<int>& nums) {
        quick(nums,0,nums.size()-1);
        return nums;
    }
};