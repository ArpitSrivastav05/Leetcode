class Solution {
public:

    bool canSplit(vector<int>&weights, int days, int mid){
        int day = 1;
        long long currSum = 0;
        for(int weight : weights){
            if(currSum + weight <= mid){
                currSum+=weight;
            }else{
                day++;
                currSum = weight;
                if(day>days) return false;
            }
        }
        return true;
    }

    int shipWithinDays(vector<int>& weights, int days) {
        long long low = *max_element(weights.begin(),weights.end());
        long long high = 0;
        for(int weight : weights){
            high+=weight;
        }
        long long ans = high;
        while(low<=high){
            long long mid = low + (high-low)/2;
            if(canSplit(weights, days, mid)){
                ans = mid;
                high = mid - 1;
            }else{
                low = mid+1;
            }
        }
        return ans;
    }
};