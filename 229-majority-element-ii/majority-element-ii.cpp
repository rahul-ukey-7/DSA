class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        vector<int> ls;
        int n=nums.size();
        int mini = n/3 +1;

        unordered_map<int,int> mpp;

        for(int i=0;i<n;i++)
        {
            mpp[nums[i]]++;

            if(mpp[nums[i]] == mini)
            {
                ls.emplace_back(nums[i]);
            }

            if(ls.size() == 2)
            {
                break;
            }
        }
        
        return ls;
    }
};