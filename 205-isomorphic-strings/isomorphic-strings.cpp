class Solution {
public:
    bool isIsomorphic(string s, string t) {
        int n = s.length();
        int m = t.length();

        unordered_map<char,char> mpp;
        unordered_map<char,char> mpp2;

        if(n!=m)
        {
            return false;
        }

        for(int i=0;i<n;i++)
        {
            if(mpp.find(s[i])!=mpp.end())
            { 
                if(mpp[s[i]]!=t[i])
                {
                    return false;
                }

            }

            if(mpp2.find(t[i])!=mpp2.end())
            { 
                if(mpp2[t[i]]!=s[i])
                {
                    return false;
                }

            }

            mpp2[t[i]]=s[i];
            mpp[s[i]]=t[i];
        }

        return true;


    }
};