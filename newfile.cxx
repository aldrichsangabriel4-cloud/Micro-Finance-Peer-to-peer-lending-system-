
#include <iostream>
#include <string>
using namespace std;

int main() {

    string borrower, lender;
    double loan, payment, balance;
    int choice;

    cout << " MICRO-FINANCE LENDING SYSTEM\n";

    cout << "\nEnter Borrower Name: ";
    getline(cin, borrower);

    cout << "Enter Loan Amount:";
    cin >> loan;

    if (loan > 0) {

        balance = loan;

        cout << "\nLoan Application Submitted!\n";

        cout << "\nEnter Lender Name: ";
        cin.ignore();
        getline(cin, lender);

        cout << "\nLoan Approved!\n";

        cout << "\nEnter Payment Amount: ";
        cin >> payment;

        if (payment > 0 && payment <= balance) {

            balance = balance - payment;

            cout << "\nPayment Successful!\n";

        } else {

            cout << "\nInvalid Payment Amount!\n";

        }

        cout << "\n======= LOAN DETAILS =======\n";
        cout << "Borrower: " << borrower << endl;
        cout << "Lender: " << lender << endl;
        cout << "Loan Amount: " << loan << endl;
        cout << "Payment: " << payment << endl;
        cout << "Remaining Balance: " << balance << endl;

    } else {

        cout << "\nInvalid Loan Amount!\n";

    }

    cout << "\nThank you for using our system!\n";

    return 0;
}