class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();

        if(n==1)
        {
            return strs[0];
        }
        
        string main = strs[0];

        string ans="";

        for(int i=1;i<n;i++)
        {
            ans = "";
            string temp = strs[i];

            for(int j=0;j<min(main.size(),temp.size());j++)
            {
                if(main[j]==temp[j])
                {
                    ans+=main[j];
                }
                else
                {
                    break;
                }
            }

            main = ans;
        }

        return ans;
        
    }
};