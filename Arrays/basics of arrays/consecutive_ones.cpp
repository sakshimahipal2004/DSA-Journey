class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int count=0;
        int maxcount=0;
        for (int i=0;i<nums.size();i++)
        
        {
            if (nums[i]==1)
            {
                count++;
            }
            else
            {
                count=0;
            }
            maxcount=max(maxcount,count);

        }
        
        return maxcount;

    }
};
//mistake done - placement of return statement 
//mistake no 2- once u declare a var say int maxount then no need to write int maxcount again
//it will make a new variable instead of updating xisting one   
//tc- o(n) 
    
    