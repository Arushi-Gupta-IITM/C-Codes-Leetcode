class Solution {
public:
    int robUtil(vector<int>& nums, int si, int ei) {
        int n = ei - si + 1;
        if(n == 0) return 0;
        if(n == 1) return nums[si];
        
        int first = nums[si];
        int sec = max(nums[si], nums[si+1]);
        int ans = sec;

        for(int i=si+2; i<=ei; i++) {
            ans = max(sec, first + nums[i]);

            first = sec;
            sec = ans;
        }
        return ans;
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n == 0) return 0;
        if(n == 1) return nums[0];

        int ans1 = robUtil(nums, 0, n-2);
        int ans2 = robUtil(nums, 1, n-1);

        return max(ans1, ans2);
    }
};