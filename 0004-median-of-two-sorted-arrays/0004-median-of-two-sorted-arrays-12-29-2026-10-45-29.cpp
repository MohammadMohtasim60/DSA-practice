
class Solution {
public:

    double mergeArray(vector<int>& arr, vector<int>& brr) {

        int m = arr.size();
        int n = brr.size();

        if (m > n)
            return mergeArray(brr, arr);

        int start = 0;
        int end = m;

        while (start <= end) {

            int cut1 = start + (end - start) / 2;
            int cut2 = (m + n + 1) / 2 - cut1;

            int left1 = (cut1 == 0) ? INT_MIN : arr[cut1 - 1];
            int right1 = (cut1 == m) ? INT_MAX : arr[cut1];

            int left2 = (cut2 == 0) ? INT_MIN : brr[cut2 - 1];
            int right2 = (cut2 == n) ? INT_MAX : brr[cut2];

            if (left1 <= right2 && left2 <= right1) {

                if ((m + n) % 2 == 1)
                    return max(left1, left2);

                return (max(left1, left2) +
                        (double)min(right1, right2)) / 2.0;
            }

            else if (left1 > right2)
                end = cut1 - 1;

            else
                start = cut1 + 1;
        }

        return 0.0;
    }

    double findMedianSortedArrays(vector<int>& nums1,
                                  vector<int>& nums2) {

        return mergeArray(nums1, nums2);
    }
};
