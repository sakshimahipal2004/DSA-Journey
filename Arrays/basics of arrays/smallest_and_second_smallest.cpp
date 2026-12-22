class Solution {
  public:
    vector<int> minAnd2ndMin(vector<int> &arr) {
        // code here
        int smallest=arr[0];
        for (int i=1;i<arr.size();i++)
        {
            if (arr[i]<smallest)
            {
                smallest=arr[i];
            }
        }
        int secondsmallest=INT_MAX;
        
        for (int i=1;i<arr.size();i++)
        {
            if (arr[i]>smallest && arr[i]<secondsmallest)
            {
                secondsmallest=arr[i];
            }
            
            else if (arr[i]<smallest)
            {
                secondsmallest=smallest;
                smallest=arr[i];
            }
        }
        
        
        
        return{smallest,secondsmallest};
    }
};