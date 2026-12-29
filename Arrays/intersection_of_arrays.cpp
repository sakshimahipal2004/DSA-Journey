//brute force approach
//tc - o(n1*n2) where n1 is size of arr1 and n2 is size of arr2
//sc - o(1) if we don't consider the output array because we are not using 
//any extra space for computation
class Solution {
  public:
    vector<int> intersection(vector<int> &arr1, vector<int> &arr2) {
        // code here
        int n1=arr1.size();
        int n2=arr2.size();
        int i=0;
        int j=0;
        vector <int> IntersectArr;
        for ( int i=0;i<n1;i++)
        {
            for (int j=0;j<n2;j++)
            {
                if (arr1[i]==arr2[j])
                {
                    if (IntersectArr.size()==0||IntersectArr.back()!=arr1[i]);{
                        IntersectArr.push_back(arr1[i]);
                    
                        break;
        
                    }
                    
                }
            }
        }
        return IntersectArr;
    
                
    }
};