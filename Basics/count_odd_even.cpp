class Solution {
  public:
    pair<int, int> countOddEven(vector<int> &arr) {
        // code here
        int count_even =0;
        int count_odd=0;
        for (int i=0;i<arr.size();i++)
        {
            if (arr[i]%2 == 0)
            {
                count_even++;
            }
            else 
            {
                count_odd++;
            }
        }
        return {count_odd,count_even};
        
    }
    // phle we need to return odd then even so carefully see ques m kya order pucha hai
//kaise krna h
};