/* 
brute force method-
tc- o(nlogn)
class Solution {
public:
    int secondLargestElement(vector<int>& nums) {
        //your code goes here
        sort(nums.begin(),nums.end());
        int largest=nums.back();
        int secondlargest=0;
        for (int i=nums.size()-1;i>=0;i--)
        {
            if (nums[i]<largest)
            {
                secondlargest=nums[i];
                return secondlargest;
      
            }
            
        }
        return -1;
        
    }

};*/
//optimal Solution
class Solution {
public:
    int secondLargestElement(vector<int>& nums) {
        int largest=nums[0];
        int secondlargest=-1;
        for (int i=1;i<nums.size();i++)
        {
            if (nums[i]<largest && nums[i]>secondlargest)
            {
                secondlargest=nums[i];

            }
            else if (nums[i]>largest)
            {
                secondlargest=largest;
                largest=nums[i];
                
            }
           
           


        }
         return secondlargest;

    }

};


