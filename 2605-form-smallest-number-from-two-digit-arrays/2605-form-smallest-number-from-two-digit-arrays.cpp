class Solution {
public:
    int minNumber(vector<int>& nums1, vector<int>& nums2) {
        int n = nums1.size() ;
        int m = nums2.size() ;
        int i = 0;
        int j = 0;
        int fmin = nums1[0];
        int smin = nums2[0];
        int c = 0;
        for (int i = 0; i < n; i++) {
            if (nums1[i] < fmin) {
                fmin = nums1[i];
            }
            for (int j = 0; j < m; j++) {
                if (nums1[i] == nums2[j]) {
                    if (c != 0 && c > nums1[i]) {
                        c = nums1[i];
                    } if(c == 0) {
                        c = nums1[i];
                    }
                }
                if (nums2[j] < smin) {
                    smin = nums2[j];
                }
            }
        }

        if (c != 0)
            return c;

        if (fmin < smin) {
            return ((fmin * 10) + smin);
        } else {
            return ((smin * 10) + fmin);
        }
    }
};