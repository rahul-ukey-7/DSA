class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        long long m = target;
        set<vector<int>> st;
        int n=nums.size();

        for(int i=0;i<n;i++)
        {
            for(int j=i+1;j<n;j++)
            {
                set<long long> s;
                for(int k=j+1;k<n;k++)
                {
                    long long sum = (long long)nums[i]+nums[j]+nums[k];

                    if(s.find(m-sum) != s.end())
                    {
                        vector<int> temp = {nums[i],nums[j],nums[k],int(m-sum)};
                        sort(temp.begin(),temp.end());
                        st.insert(temp);
                    }

                    s.insert(nums[k]);
                }
            }
        }

        vector<vector<int>> ans(st.begin(),st.end());

        return ans;
    }
};