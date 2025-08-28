#include <iostream>

using namespace std;

int main()
{
    string teaorder;

    cout << "enter your tea order";
    getline(cin, teaorder);

    if (teaorder == "Green Tea")
    {
        cout << "you have order Green Tea" << endl;
    }

    return 0;
}