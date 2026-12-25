class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> ans;
        long long res = 1;
        ans.emplace_back(res);

        for(int i=1;i<rowIndex+1;i++)
        {
            res = res * (rowIndex + 1 - i);
            res = res / i;
            ans.emplace_back(res);
        }

        return ans;
    }
};