class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {

        sort(nums1.begin(), nums1.end());
        sort(nums2.begin(), nums2.end());

        int n = nums1.size();
        int m = nums2.size();

        int i = 0;
        int j = 0;

        vector<int> ans;

        while(i < n && j < m) {

            if(nums1[i] < nums2[j]) {
                i++;
            }

            else if(nums2[j] < nums1[i]) {
                j++;
            }

            else {
                if(ans.empty() || ans.back() != nums1[i]) {  // ans.empty() very important to check whether the array was empty or not or else it will go in infite loop 
                    ans.push_back(nums1[i]);
                }

                i++;
                j++;
            }
        }

        return ans;
    }
};
