#include <iostream>

using namespace std;

int main()
{
   int hour;

   cout << "enter the current (0-23)";

   cin >> hour;

   if(hour >= 8 && hour <= 18){
      cout << "Tea shop is open" << endl;
   }else{
    cout << "tea shop in close" <<  endl;
   }

    return 0;
}