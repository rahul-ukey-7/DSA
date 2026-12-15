class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int maxi = INT_MIN;
        int sum = 0;
        int start;

        for(int i=0;i<n;i++)
        {
            if(sum==0)
            {
                start = i;
            }

            sum+=nums[i];

            if(sum>maxi)
            {
                maxi = sum;
                int ansStart = start;
                int ansEnd = i;
            }

            if(sum<0)
            {
                sum = 0;
            }
        }

        return maxi;
    }
};