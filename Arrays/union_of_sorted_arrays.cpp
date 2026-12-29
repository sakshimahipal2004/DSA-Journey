//brute force approach 
//tc - o(n1logn + n2logn) + o(n1+n2)
//sc - o(n1 +n2) if both contain distinct elements + o(n1+n2)used to only return the ans) class Solution {
  /*public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
        set <int> s;
        for (int i=0;i<a.size();i++)
        {
            s.insert(a[i]);
        }//o(nlogn)
        for (int i=0;i<b.size();i++)
        {
            s.insert(b[i]);
        }//o(nlogn)
        
    
        
        vector <int> ans;
       
       for (auto it=s.begin();it!=s.end();it++)
       {
           ans.push_back(*it);
       }
       return ans;
//o(n)
    }
};*/

//optimal approach - use two pointer approach 
/*tc- Time Complexity: O(N + M) — Both arrays are traversed at most once.

    Space Complexity: O(N + M) — For storing the union array.*/
//1. Take two pointers i and j, starting at index 0 of arrays a and b.
 // 2. Compare a[i] and b[j]; insert the smaller element into the union array if it isn't already present.
 // 3. If both elements are equal, insert only once and increment both pointers.
 // 4. Process the remaining elements of either array, skipping duplicates.
class Solution:

public:
    vector<int> findUnion(vector<int> &a, vector<int> &b) {
        int n1=a.size();
        int n2=b.size();
        int i=0;
        int j=0;
        vector <int> UnionArr;
        while (i<n1 && j<n2)
        {
            if (a[i]<b[j])
            {
                if (UnionArr.size()==0|| UnionArr.back()!=a[i])
                {
                    UnionArr.push_back(a[i]);
                }
                i++;
                
            }
           
            else
            {
                if (UnionArr.size()==0||UnionArr.back()!=b[j])
                {
                    UnionArr.push_back(b[j]);
                }
                j++;
            }
            
        }
        
        while (i<n1)
        {
            if (UnionArr.size()==0||UnionArr.back()!=a[i])
            {
                UnionArr.push_back(a[i]);
            }
            i++;
        }
         while (j<n2)
        {
            if (UnionArr.size()==0||UnionArr.back()!=b[j])
            {
                UnionArr.push_back(b[j]);
            }
            j++;
        }
         return UnionArr;
    }
};

