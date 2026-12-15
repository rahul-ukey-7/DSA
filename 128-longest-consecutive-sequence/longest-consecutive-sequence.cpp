class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n = nums.size();
        unordered_map<long long,int> mpp;
        int maxi = 0;

        for(int i=0;i<n;i++)
        {
            mpp[nums[i]]=i;
        }

        for(auto it:mpp)
        {
            if(mpp.find(it.first-1)==mpp.end())
            {
                int num = it.first;
                int count = 1;

                while(mpp.find(num+1)!=mpp.end())
                {
                    count++;
                    num = num + 1;
                }

                
                maxi = max(count,maxi);
            }
        }

        return maxi;
    }
};