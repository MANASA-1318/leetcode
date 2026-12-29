class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size();
        int n = nums2.size();

        int i = 0, j = 0;
        vector<int> a;

        while(i < m && j < n) {
            if(nums1[i] < nums2[j]) {
                a.push_back(nums1[i]);
                i++;
            }
            else {
                a.push_back(nums2[j]);
                j++;
            }
        }

        while(i < m) {
            a.push_back(nums1[i]);
            i++;
        }

        while(j < n) {
            a.push_back(nums2[j]);
            j++;
        }

        int x = a.size();

        if(x % 2 != 0) {
            return a[x / 2];
        }
        else {
            return ((double)a[x / 2 - 1] + a[x / 2]) / 2;
        }
    }
};