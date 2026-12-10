class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int i;
        int XOR=0;
        int Xor=0;

        int n = nums.size();


        for(i=0;i<nums.size();i++)
        {
            XOR^=(i+1);
            Xor^=nums[i];
        }


        return XOR^Xor;
    }
};