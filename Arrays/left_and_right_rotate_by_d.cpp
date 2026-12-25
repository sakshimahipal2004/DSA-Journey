/*class Solution {
  public:
  //optimal code
    void rotateArr(vector<int>& arr, int d) {
        // code here
        d=d%n;
        reverse(arr.begin(),arr.begin()+d);
        reverse (arr.begin()+d,arr.end());
        reverse(arr.begin(),arr.end());
    }
};*/

//brute force approach- in the brute force approach simply phle jitne d elements h jo actually
//rotate honge use d=d%n unhe temp m daaldo.fir array m remaining elements n-d se n tk 
//rotate kro in place and then simply temp ko vps isi m copy krdo 

//brute force mein bs last vala loop ka temp[i-(n-d) nahi aya smjh ]

class Solution {
  public:
  //optimal code
    void rotateArr(vector<int>& arr, int d) {
        int n=arr.size();
        vector <int> temp (n);
        d=d%n;//is statement se hume pata lgega ki actually kitni actual rotations krni h
        for (int i=0;i<d;i++)
        {
            temp[i]=arr[i];
        }
        for (int i=0;i<n-d;i++)
        {
            arr[i]=arr[i+d];
        }
        
        for (int i=n-d;i<n;i++ )
        {
            arr[i]=temp[i-(n-d)];
        }
        
    }
    
};
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n=nums.size();
        k=k%n;
        reverse(nums.begin(),nums.end());
        reverse(nums.begin(),nums.begin()+k);
        reverse(nums.begin()+k,nums.end());
        
        
    }
};

/* toh- Left vs Right Rotation: याद रखने की trick
Left Rotation	Right Rotation
First k reverse	Entire array reverse
Remaining reverse	First k reverse
Entire array reverse	Remaining reverse*/