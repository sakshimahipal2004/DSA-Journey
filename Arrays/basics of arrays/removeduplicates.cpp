 

//brute force method is using sets jis mein humelements ko set m insert krenge because
//set takes unique elements and then set se array mein daal denge so we will ierate thru sets 
//using it and ek ek krke array m daal denge ->
// for (auto it:st)
/*{
    arr[i]=it;
    it++;
}*/

/* tc is When we use a set to remove duplicates, inserting each of the N array elements
 takes O(log N) time because a set is implemented using a self-balancing BST. Therefore,
  inserting N elements takes O(N log N). After that, we traverse the set and copy its 
  unique elements back into the original array, which takes O(N) time in the worst case.
   Hence, the total time complexity is O(N log N + N), which simplifies to O(N log N)*/

//optimal solution
class Solution {
public:
    vector<int> removeDuplicates(vector<int> &arr) {

        int unique = 0;

        for (int current = 1; current < arr.size(); current++) {

            if (arr[current] != arr[unique]) {

               
                arr[unique+1]=arr[current];
                 unique++;

            }
        }

        arr.resize(unique + 1);

        return arr;
    }
};

//tc is o(n)