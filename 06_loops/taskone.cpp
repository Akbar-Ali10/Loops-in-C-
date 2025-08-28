#include <iostream>

using namespace std;

int main()
{
    int teacups;
    cout << "enter the number of tea cups to server";
    cin >> teacups;

    while (teacups > 0)
    {
        cout << "serving a cup of tea \n" << teacups << "remaining" << endl;   
        teacups--; 
    }

    cout << "All tea cups are served" << endl;
    



    return 0;
}