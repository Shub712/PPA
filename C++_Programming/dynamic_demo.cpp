#include<iostream>
using namespace std;

int main()
{
    int length = 0;
    int *Arr = NULL;

    cout<<"Enter the Number of Elements\n";
    cin>>length;

    //Step 1 : Allocate the memory
    Arr = new int [length];

    if (Arr==NULL)
    {
        cout<<"Unable to allocate the memory";
    }
    else
    {
        cout<<"Memory gets successfully allocated";
    }

    //Step 2: Use the memory

    //Setp 3: Free the memory
    delete [] Arr;
    

    return 0;
}