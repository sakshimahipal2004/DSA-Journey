// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
#include<vector>
using namespace std;

void printvec(vector<int>v)
{
    cout<<"size:"<<v.size()<<endl;
    for (int i=0;i<v.size();i++)
        {
            cout<<v[i]<<endl;
        }
}


int main() {
    vector<int>v;
    int n;
    cout<<"enter the no of elements in vector:";
    cin>>n;
    cout<<"now enter the elements:";
    for (int i=0;i<n;i++)
        {
            int x;
            cin>>x;
            v.push_back(x);
        }
    printvec(v);    // Write C++ code here

}