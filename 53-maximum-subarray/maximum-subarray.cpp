class Solution {
public:
    int maxi = INT_MIN;
    void merge(vector<int>& nums,int low,int mid,int high)
    {
        int sum = 0;
        for(int i = low;i<=high;i++)
        {
            sum += nums[i];

            maxi = max(sum,maxi);

            if(sum<0)
            {
                sum = 0;
            }
        }
    }

    void split(vector<int>& nums,int low,int high)
    {
        if(low<high)
        {
            int mid = low + (high-low)/2;

            split(nums,low,mid);
            split(nums,mid+1,high);
            merge(nums,low,mid,high);
        }
        else
        {
            return;
        }
    }

    int maxSubArray(vector<int>& nums) {
        int n = nums.size();

        if(n==1)
        {
            return nums[0];
        }

        int low = 0;
        int high = n-1;

        split(nums,low,high);

        return maxi;
        
    }
};