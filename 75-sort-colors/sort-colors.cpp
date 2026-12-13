class Solution {
public:
    int partition(vector<int>& nums,int low,int high)
    {
        int pivot = nums[low];
        int left = low;
        int right = high;

        while(left<right)
        {
            while(nums[left]<=pivot && left<=high-1)
            {
                left++;
            }

            while(nums[right]>pivot && right>=low+1)
            {
                right--;
            }

            if(left<right)
            {
                swap(nums[left],nums[right]);
            }
        }

        swap(nums[low],nums[right]);

        return right;
    }
    void quicksort(vector<int>& nums,int low,int high)
    {
        if(low<high)
        {
        int partition_index = partition(nums,low,high);
        quicksort(nums,low,partition_index-1);
        quicksort(nums,partition_index+1,high);
        }
        else
        {
            return;
        }
    }
    void sortColors(vector<int>& nums) {
        int n=nums.size();
        int low = 0;
        int high = n-1;

        quicksort(nums,low,high);
    }
};