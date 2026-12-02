class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int> temp;
        int n=heights.size();
        int count=0;
        for(int i=0;i<n;i++){
            temp.push_back(heights[i]);
        }
        sort(heights.begin(),heights.end());

        for(int i=0;i<n;i++){
            if(heights[i]!=temp[i]){
                count++;
            }
        }
        return count;
    }
};