#include <iostream>
using namespace std;

int main()
{

    int chose1, chose2;
    cout << "****************************************\n\n";
    cout << "            welcome\n\n";
    cout << "****************************************\n";

    cout << "select Rock or paper or scissors:\n\n";
        cout << "[1]: Rock\n";
        cout << "[2]: paper\n";
        cout << "[3]: scissors\n\n";
        
    cout << "*****************************************\n";
    cin >> chose1;


    cout << "****************************************\n";

    cout << "select Rock or paper or scissors to boot:\n\n";
    cout << "[1]: Rock\n";
    cout << "[2]: paper\n";
    cout << "[3]: scissors\n\n";

    cout << "*****************************************\n";
    cin >> chose2;



    if (chose1 != chose2)
    {
        if (chose1 == 1 || chose1 == 2 || chose1 == 3 && chose2 == 1 || chose2 == 2 || chose2 == 3)
        {
            if (chose1 == 1 && chose2 == 3)
            {
                cout << "you are win";
            }
            else if (chose1 == 2 && chose2 == 1)
            {
                cout << "you are win";
            }
            else if (chose1 == 3 && chose2 == 2)
            {
                cout << "you are win";
            }
            else cout << "boot is win";

        }

        else cout << "select only 1 or 2 or 3" << endl;

    }
    else cout << "it is draw";



}


