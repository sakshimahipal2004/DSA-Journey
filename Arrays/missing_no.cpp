/* if we dont want ki ek certain condition ke bd inner loop na chale to simply break
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        //mujhe pure nums.size mein se ek ek no select krna h
        int n=nums.size();
        //we hv to search for that no in the nums array
        for (int i=0;i<=n;i++)
        {
            bool found=false;
            for (int j=0;j<n;j++)
            {
                if (nums[j]==i)
                {
                    found=true;
                    break;
                }
            }

            if (found==false)
            {
                return i;
            }
        }
    }
       
};*/
//using sorting 
//is m galti ye thi ki agar koi array aise hai say 0 1 2 toh koi element missing ni h toh function
//reaches its end without returning anything so take care about edge cases
/*class Solution {
public:
    int missingNumber(vector<int>& nums) {
        //mujhe pure nums.size mein se ek ek no select krna h
        
        sort(nums.begin(),nums.end());
        for (int i=0;i<nums.size();i++)
        {
            if (nums[i]!=i)
            {
                return i;
            }
        }
        return nums.size();
    }
       
};*/

// using hashing- here we create another array called hash jis m initially sb false hoga.
//jaise jaise values milengi vaise vaise true kr denge
//mistake was choosing when to use assignment = and when to use equality == 
/*class Solution {
public:
    int missingNumber(vector<int>& nums) {
        //mujhe pure nums.size mein se ek ek no select krna h
        int n=nums.size();
        vector <int> hash(n+1,false);
        for (int i=0;i<hash.size();i++)
        {
            hash[nums[i]]=true;

        }
        for (int i=0;i<hash.size();i++)
        {
            if (hash[i]==false)
            {
                return i;
            }
        }
        return nums.size();
        
    }
       
};*/

//using simple maths formula
//here remember hum expected sum - actual sum = missing no,for expectd sum use n(n+1)/2
//jaise agar array mein [3,0,1] hai toh expected should hv been 0+1+2+3=6 but actual is 4 so 6-4=2
class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n=nums.size();
        int expected_res=n*(n+1)/2;
        int actual_result=0;

        for (int i=0;i<nums.size();i++)
        {
            actual_result+=nums[i];
        }

        return expected_res - actual_result;
    }

       
};

