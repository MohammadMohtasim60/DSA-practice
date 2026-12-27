
//     3 Approaches Try all ( for beginners only)
// 1st -> O(n^2) find min-Product and max-Product using 2 loops
// 2nd -> O(nlogn) sort the array and select 2 first and 2 last indexes
// 3rd -> O(n) find the max1 and max2 and min1 and min2 (single traversal only)

 class Solution {
public:
    int maxProductDifference(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n = nums.size()-1;
        int Min = nums[0]*nums[1];
        int Max = nums[n]*nums[n-1];
        return Max - Min;
    }
};