#include <iostream>

using namespace std;

int main()
{
    int choice;
    double price;

    cout <<  "select your tea \n";
    cout <<  "1 Green tea \n";
    cout <<  "2 Lemon tea \n";
    cout <<  "3 Oolong tea \n";
    cout <<  "Enter your choice in number: \n";

    cin >> choice;

    switch(choice){
       case 1:
       price = 2.0;
       cout << "you selected green tea price "<< price << endl;
       case 2:
        price = 3.0;
       cout << "you selected lemon tea price "<< price << endl;
       case 3:
        price = 4.0;
       cout << "you selected oolong tea price "<< price << endl;
       default:

       cout << "invalied choice" << endl;
    }



    return 0;
}