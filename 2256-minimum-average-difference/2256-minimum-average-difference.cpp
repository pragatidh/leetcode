class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);
        long long currSum = 0;
        long long mini = sum / n;
        int minind = n - 1;
        for(int i = 0;i < n - 1;i++){
            currSum += 1LL * nums[i];
            long long a1 = currSum / (i + 1);
            long long a2 = (sum - currSum) / (n - i - 1);
            long long diff = abs(a1 - a2);
            if(diff < mini){
                mini = diff;
                minind = i;
            } else if(diff == mini and i < minind)
                minind = i;
        }
        return minind;
    }
};