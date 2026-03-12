class Solution {
public:
    int minOperations(vector<int>& nums, int x) {

        int sum = 0;
        for(int i=0;i<nums.size();i++)
            sum += nums[i];

        int target = sum - x;
        if(target < 0) return -1;

        int l = 0;
        int s = 0;
        int mx = -1;

        for(int r=0;r<nums.size();r++){

            s += nums[r];

            while(s > target){
                s -= nums[l];
                l++;
            }

            if(s == target)
                mx = max(mx, r-l+1);
        }

        if(mx == -1) return -1;

        return nums.size() - mx;
    }
};