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

//optimal solution
//tc - o(n1+n2) where n1 is size of arr1 and n2 is size of arr2
//sc - o(1) if we don't consider the output array because we are not using 
//any extra space for computation
//approach is to use two pointer approach, where we will traverse both the arrays(i=0 and j=0) and 
//compare the elements and if they are equal that means i is a partner of j then we will push it into the output array
// and increment both the pointers(i++,j++), but if arr1[i]<arr2[j] then we will increment i and if
// arr2[j]<arr1[i] then we will increment j.
class Solution {
  public:
    vector<int> intersection(vector<int> &arr1, vector<int> &arr2) {
        // code here
        int n1=arr1.size();
        int n2=arr2.size();
        int i=0;
        int j=0;
        vector <int> IntersectArr;
        while (i<n1 && j<n2)
        {
            if (arr1[i]<arr2[j])
            {
                i++;
            }
            else if (arr2[j]<arr1[i])
            {
                j++;
                
            }
            else
            {
                IntersectArr.push_back(arr1[i]);
                i++;
                j++;
            }
        }
        return IntersectArr;
    
                
    }
};

