// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
#include <vector>
#include<bits/stdc++.h>
using namespace std;

void printv(vector <int> v)
{
  for (auto it =v.begin();it!=v.end();it++)
    {
    cout<<*it<<" ";
    }
    
  
}

int main() {
    // Write C++ code here
    vector <int> v;
    v.push_back(23);
    v.push_back(22);
    v.push_back(33);
    v.push_back(45);
    v.push_back(57);
    v.push_back(89);
  cout<<"size of v is:"<<v.size()<<endl;
  cout<<"cap of v is:"<< v.capacity()<<endl;
  cout<<"original array is:"<<endl;
  printv(v);
  cout<<endl;
  //sort in ascending order
  cout<<"sort in ascending order:"<<endl;
  sort(v.begin(),v.end());
  printv(v);
  cout<<endl;
  //sort in descending order
    cout<<"sort in descending order:"<<endl;
  sort(v.begin(),v.end(),greater<int> ());
  printv(v);
  cout<<endl;
  vector <int> v2;
//making a copy 
  v2=v;
  cout<<"v2 is"<<endl;
  printv(v2);
  cout<<endl;
  v2.pop_back();
  v2.pop_back();
  cout<<"vector after popping is:"<<endl;
  printv(v2);
  cout<<endl;
  cout<<"now deleting element at index 2:"<<endl;
  v2.erase(v2.begin()+2);
  printv(v2);
  cout<<endl;
  //to see the front and back element just write
  vector <int> arr;
  arr.push_back (5);
    arr.push_back (10);
    arr.push_back (15);
    arr.push_back (25);
    arr.push_back (35);
  cout<<"first element is:"<<arr.front()<<endl;
  cout<<"first element is:"<<arr[0]<<endl;
   cout<<"last element is:"<<arr.back()<<endl;
   cout<<"last element is:"<<arr[arr.size()-1]<<endl;
  
  
  

  
  
  
   
}