//Andrew Stein
//5/22/2023
//The purpose of this program is to make a simple payroll using three void functions

#include <iostream>
#include <iomanip>
using namespace std;

//prototypes
void getInput(int& newReading, int& oldReading);
void calcBill(int curRead, int prevRead,const double chgPerUnit, int& numUnits, double& totChg);
void displayBill(int used, double charge);

int main()
{
    //declare variables
    const double UNIT_CHG = .11;
    int current = 0;
    int previous = 0;
    int units = 0;
    double total = 0.0;

    cout << fixed << setprecision(2);

    //call functions
    getInput(current, previous);
    calcBill(current, previous, UNIT_CHG, units, total);
    displayBill(units, total);

    system("pause");
    return 0;
}// end of main function

void getInput(int& newReading, int& oldReading) {
    cout << "Current reading: ";
    cin >> newReading;
    cout << "Previous reading: ";
    cin >> oldReading;
}//end function

void calcBill(int curRead, int prevRead, const double chgPerUnit, int& numUnits, double& totChg) {
    numUnits = curRead - prevRead;

    totChg = numUnits * chgPerUnit;
}//end function

void displayBill(int used, double charge) {
    cout << "Units used: " << used << endl;
    cout << "Total charge: " << charge << endl;
}//end function