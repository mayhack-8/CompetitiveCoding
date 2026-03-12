class Solution {
public:
    int numSubarrayBoundedMax(vector<int>& nums, int left, int right) {
        int c=0;
        int v= -1;
        int l=-1;
        for(int i=0;i<nums.size();i++){
            if (nums[i] >= left){
                v=i;
            }
            if (nums[i]>right){
                l=i;
                 
            }
            c+= max(0, v-l);
           
        }
        return c;
    }
};