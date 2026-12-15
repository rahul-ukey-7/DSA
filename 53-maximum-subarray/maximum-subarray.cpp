class Solution {
public:
    int merge(vector<int>& nums,int low,int mid,int high)
    {
        int leftsum = INT_MIN;
        int sum = 0;

        for(int i=mid;i>=low;i--)
        {
            sum += nums[i];

            if(sum>leftsum)
            {
                leftsum = sum;
            }
        }

        int rightsum = INT_MIN;
        sum = 0;

        for(int j=mid+1;j<=high;j++)
        {
            sum += nums[j];

            if(sum>rightsum)
            {
                rightsum = sum;
            }
        }

        return leftsum+rightsum;
    }

    int split(vector<int>& nums,int low,int high)
    {
        if(low<high)
        {
            int mid = low + (high-low)/2;

            int LSS = split(nums,low,mid);
            int RSS = split(nums,mid+1,high);
            int CSS = merge(nums,low,mid,high);

            return max({LSS,RSS,CSS});
        }
        else
        {
            return nums[low];
        }
    }

    int maxSubArray(vector<int>& nums) {
        int n = nums.size();
        int low = 0;
        int high = n-1;

        return split(nums,low,high); 
    }
};