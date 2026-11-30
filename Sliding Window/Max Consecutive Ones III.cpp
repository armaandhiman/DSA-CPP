class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        
        int n = nums.size();

        int l = 0;
        int r = 0;
        int len = 0;
        int maxlen = 0;
   

        while(r < n)
        {
            if(nums[r] == 1)
            {
                len++;
            }
            else if(nums[r] == 0){
                if(k == 0)
                {
                    while(nums[l] != 0)
                    {
                        l++;
                    }
                    l+=1;
                    k+=1;
                }
                if(k > 0)
                {
                    len++;
                    k--;
                }
            }
             maxlen = max(r-l+1, maxlen);
             r++;
        }
        return maxlen;
    }
};
