/*optimal solution-
class Solution {
public:
    int largestElement(vector<int>& nums) {
        int largest=nums[0];
        for (int i=1;i<nums.size();i++)
        {
            if (nums[i]>largest)
            {
                largest=nums[i];
            }

        }
        return largest;

    }
};*/

//the brute force method

class Solution {
public:
    int largestElement(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        return nums.back();
        

    }
};