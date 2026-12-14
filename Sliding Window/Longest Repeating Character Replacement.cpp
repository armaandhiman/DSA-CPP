class Solution {
public:

    int freq(unordered_map<char , int>& mpp)
    {
        int maxf = 0;
        for(auto& it : mpp)
        {
            maxf = max(maxf , it.second);
        }
        return maxf;
    }
    int characterReplacement(string s, int k) {
        
      int maxlen = 0;
      int maxf = 0;
      int l = 0;
      int r = 0;
      unordered_map<char , int> mpp;

      int n = s.length();
      while(r < n)
      {
         mpp[s[r]-'A']++;
         maxf = max(maxf , mpp[s[r]-'A']);
         while((r-l+1)-maxf > k)
         {
            mpp[s[l]-'A']--;
            l++;
         }
         maxlen = max(maxlen, r-l+1);
        r++;
      }
      return maxlen;
    }
};
