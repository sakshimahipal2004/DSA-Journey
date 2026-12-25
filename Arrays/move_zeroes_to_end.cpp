/*brute force approach-
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
      vector<int> temp;
      for (int i=0;i<nums.size();i++)
      {
        if (nums[i]!=0)
        {
            temp.push_back(nums[i]);
        }
    
      }
      int n=temp.size();
      for (int i=0;i<n;i++)
      {
        nums[i]=temp[i];
      }
      for (int i=n;i<nums.size();i++)
      {
        nums[i]=0;
      }
     
    }
};*/
//optimal approach using 2 ptr-
/* j will be first zero element,and jaise hi mila vaise hi break ,then i will be just after j 
toh compare kra, agar i non zero hai toh j ke sth swap krenge and i++*/

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j = -1;
    
      for (int i=0;i<nums.size();i++)
      {
        if (nums[i]==0)
        {
            j=i;
            break;
        }

      }

      for (int i=j+1;i<nums.size();i++)
      {
        if (nums[i]!=0)
        {
            swap(nums[j],nums[i]);
            j++;
        }

      }


    }
};
//tc- o(x){o(x)is phle zero ko dhdunhne ki tc}  + o(n-x){ sirf remaining mein swap} 



