#include <iostream>

using namespace std;

int main()
{
   string response;
    do{
     cout << "do you want to more tea? (yes/no)";
      getline(cin, response);
    }while(response == "no" || response == "no");


    return 0;
}