class Solution {
public:
    bool validMountainArray(vector<int>& arr) {
        int n = arr.size();

        if(n < 3){
            return false;
        }

        int s = 0;
        int e = n-1;

        
        while(s < n-1 && arr[s] < arr[s+1]){
            s++;
        }

        
        while(e > 0 && arr[e] < arr[e-1]){
            e--;
        }

        
        if(s == e && s != 0 && e != n-1){
            return true;
        }

        return false;
    }
};