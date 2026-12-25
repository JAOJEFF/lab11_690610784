#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;
int main()
{
    string grade[]={"A","B+","B","C+","C","D+","D","F","W"};
    srand(time(0));

    cout << "Press Enter 3 times to reveal your future.";
    for(int i=0;i<3;i++)
    {
        cin.get();
    }
    int nindex = rand()%9;
    cout << "You will get "<<grade[nindex] <<" in this 261102.";

}