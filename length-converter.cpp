#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using namespace std;

void displayUnits() {
    cout << "1. Millimeter (mm)\n";
    cout << "2. Centimeter (cm)\n";
    cout << "3. Meter (m)\n";
    cout << "4. Kilometer (km)\n";
    cout << "5. Inch (in)\n";
    cout << "6. Foot (ft)\n";
    cout << "7. Yard (yd)\n";
    cout << "8. Mile (mi)\n";
}

double convertLength(double value, int fromUnit, int toUnit) {

    double conversionFactors[] = {
        0.001,  // Millimeter
        0.01,   //Centimeter
        1.0,    // Meter
        1000.0, // Kilometer
        0.0254, // Inch
        0.3048, // Foot
        0.9144, // Yard
        1609.34 // Mile
    };

    double valueInMeters = value * conversionFactors[fromUnit - 1];
    double result = valueInMeters / conversionFactors[toUnit - 1];
    return result;
}

string getUnitAbbreviation(int unit) {

    string units[] = {
        "mm", // Millimeter
        "cm", // Centimeter
        "m",  // Meter
        "km", // Kilometer
        "in", // Inch
        "ft", // Foot
        "yd", // Yard
        "mi"  // Mile
    };
    
    return units[unit - 1];
}

int main() {

    int fromUnit, toUnit;
    double value, result;
    char choice;

    cout << "==========================\n";
    cout << "     LENGTH CONVERTER\n";
    cout << "==========================\n";

    do {

        cout << "\nSelect the unit to convert FROM:\n\n";
        displayUnits();

        cout << "\nEnter your choice (1-8): ";
        cin >> fromUnit;

        while (cin.fail() || fromUnit < 1 || fromUnit > 8) {

            cout << "Invalid choice. Please enter a number between 1 and 8: ";

            cin.clear(); 
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); 

            cin >> fromUnit;
        }

        cout << "\nSelect the unit to convert TO:\n\n";
        displayUnits();

        cout << "\nEnter your choice (1-8): ";
        cin >> toUnit;

        while (cin.fail() || toUnit < 1 || toUnit > 8) {

            cout << "Invalid choice. Please enter a number between 1 and 8: ";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cin >> toUnit;
        }

        cout << "\nEnter value to convert: ";
        cin >> value;

        while (cin.fail() || value < 0) {
            cout << "Invalid input. Please enter a positive numeric value: ";

            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cin >> value;
        }

        result = convertLength(value, fromUnit, toUnit);

        cout << fixed << setprecision(2);

        cout << "\n--------------------------\n";
        cout << value << " " << getUnitAbbreviation(fromUnit) 
            << " = " << result << " " << getUnitAbbreviation(toUnit) << endl;
        cout << "--------------------------\n";

        cout << "\nConvert again? (Y/N): ";
        cin >> choice;

        while (choice != 'Y' && choice != 'y' &&
               choice != 'N' && choice != 'n') {

            cout << "Invalid input. Please enter 'Y' for Yes or 'N' for No: ";
            cin >> choice;
        }

    } while (choice == 'Y' || choice == 'y');

    return 0;
}