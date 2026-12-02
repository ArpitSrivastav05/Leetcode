class Solution {
public:
    bool canFinish(const vector<int>& piles, int h, int k) {
        long long hours = 0;
        for (int pile : piles) {
            hours += pile / k;
            if (pile % k != 0) hours++;
            if (hours > h) return false;
        }
        return hours <= h;//ye function return kar raha hai kii jitne hours me koko ne banana khatam kiya hai kya vo usse kam hai ki nahi agar hai to true warna false
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = *max_element(piles.begin(), piles.end());
        int ans = right;

        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (canFinish(piles, h, mid)) {//agar true hai to
                ans = mid;
                right = mid - 1;
            } else {//agar canfinish funstion false hai to 
                left = mid + 1;
            }
        }
        return ans;
    }
};