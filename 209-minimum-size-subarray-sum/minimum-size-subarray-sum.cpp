class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        long i = 0;
        long j = 0;
        long len = LONG_MAX;

        if(nums.empty()) return 0;

        int sum = 0;
        while(j<nums.size())
        {
            sum += nums[j];

            while(sum>=target)
            {
                len = min(len,j-i+1);
                sum -= nums[i];
                i++;
                
            }

            j++;
        }
        if(len==LONG_MAX) return 0;
        return len;
    }
};