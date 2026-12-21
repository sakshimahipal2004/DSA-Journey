#include <iostream>
using namespace std;
int main()
{
    int age;
    string country;
    cout<<"enter the country:";
    getline (cin, country);
    cin >>age;
    if (age>=18)
    {
        if (country=="INDIA")
        {
            cout<<"eligible to vote"<<endl;
        }
    }

    
    else
    {
        cout<<"can't vote"<<endl;
    }
}