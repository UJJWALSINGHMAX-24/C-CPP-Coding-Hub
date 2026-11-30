#include <iostream>
using namespace std;

int main()
{
    int Pin = 123456;
    int EnterPin;
    double AllBalance = 10000.00;
    int UserChoice;

    cout << "\nEnter Your 6 Digit Pin : ";
    cin >> EnterPin;

    if (EnterPin != Pin)
    {
        cout << "Wrong Pin ! Access Denied\n";
        return 0;
    }
    cout << "\nPin Verified > Welcome\n";

    while (true)
    {
        cout << endl
             << "-> ATM MACHINE <-" << endl
             << endl;
        cout << "1 : Check Balance\n";
        cout << "2 : Deposit Money\n";
        cout << "3 : Withdraw Money\n";
        cout << "4 : Exit\n\n";
        cout << "Choose Option [ 1 To 4 ] : ";
        cin >> UserChoice;

        if (UserChoice == 1)
        {
            cout << "Current Balance - Rs : " << AllBalance << "\n\n";
        }
        else if (UserChoice == 2)
        {
            double AllAmount;
            cout << "Enter Your Deposit Amount : ";
            cin >> AllAmount;

            if (AllAmount > 0)
            {
                AllBalance += AllAmount;
                cout << "Deposited Rs : " << AllAmount << " Successfully.\n";
            }
            else
            {
                cout << "Invalid Amount! Amount Must Be Greater Than 0.\n";
            }
        }
        else if (UserChoice == 3)
        {
            double AllAmount;
            cout << "Enter Amount To Withdraw : ";
            cin >> AllAmount;

            if (AllAmount <= 0)
            {
                cout << "Invalid Amount! Amount must be greater than 0.\n";
            }
            else if (AllAmount > AllBalance)
            {
                cout << "Insufficient Balance! Available Balance : Rs : " << AllBalance << "\n";
            }
            else
            {
                AllBalance -= AllAmount;
                cout << "Please Collect Your Cash : Rs : " << AllAmount << "\n";
            }
        }
        else if (UserChoice == 4)
        {
            cout << "Thank You for Using ATM. Goodbye!\n";
            break;
        }
        else
        {
            cout << "Invalid Choice! Please Select 1 To 4.\n";
        }
    }

    return 0;
}