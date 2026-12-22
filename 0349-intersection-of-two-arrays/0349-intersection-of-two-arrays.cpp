class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;

        sort(nums1.begin(), nums1.end());

        for(int i = 0; i < nums2.size(); i++) {
            int key = nums2[i];

            int s = 0;
            int e = nums1.size() - 1;
            bool found = false;

            while(s <= e) {
                int mid = s + (e - s) / 2;

                if(nums1[mid] == key) {
                    found = true;
                    break;
                }
                else if(nums1[mid] > key) {
                    e = mid - 1;
                }
                else {
                    s = mid + 1;
                }
            }

            if(found && find(ans.begin(), ans.end(), key) == ans.end()) {
                ans.push_back(key);
            }
        }

        return ans;
    }
};