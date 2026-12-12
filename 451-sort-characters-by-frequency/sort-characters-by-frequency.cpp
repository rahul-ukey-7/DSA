class Solution {
public:
    string frequencySort(string s) {
        string ans="";
        unordered_map<char,int> mpp;
        int n = s.size();

        for(int i=0;i<n;i++)
        {
            mpp[s[i]]++;
        }

        vector<pair<int,char>> v;

        for(auto it: mpp)
        {
            v.emplace_back(it.second,it.first);
        }

        sort(v.begin(),v.end(),greater<pair<int,int>>());

        for(auto it: v)
        {
            int count = it.first;
            char word = it.second;

            ans += string(count,word);
        }


        return ans;
    }
};