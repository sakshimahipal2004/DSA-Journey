//mistake we have to initialize start and end first and last element ke index pe and not on their elements
class Solution{
public:
    void reverse(int arr[], int n){
    
        int start=0;
        int end=n-1;
        
            while(start<end)
            {
                swap(arr[start],arr[end]);
                start++;
                end--;
            }
        
        
    }
};
