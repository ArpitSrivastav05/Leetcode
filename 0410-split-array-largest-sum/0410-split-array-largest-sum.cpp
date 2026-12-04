class Solution {
public:
    
    bool canSplit(vector<int>& nums, int k, long long maxSum) {
        int subarrays = 1;
        long long currSum = 0;

        for (int num : nums) {
            if (currSum + num <= maxSum) {
                currSum += num;
            } else {
                subarrays++;
                currSum = num;

                if (subarrays > k)
                    return false;
            }
        }

        return true;
    }

    int splitArray(vector<int>& nums, int k) {
        long long low = *max_element(nums.begin(), nums.end());//dereference
        long long high = 0;

        for (int num : nums)
            high += num;

        long long ans = high;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            if (canSplit(nums, k, mid)) {
                ans = mid;          // valid answer
                high = mid - 1;     // try smaller maximum sum
            } else {
                low = mid + 1;      // need larger maximum sum
            }
        }

        return (int)ans;//explicitly conversion from long long to int 
    }
};