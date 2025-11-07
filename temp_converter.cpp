#include <iostream>
using namespace std;

int main() {
    double value, result;
    char from, to;
    char again;

    cout << "=== Temperature Converter ===" << endl;

    do {
        cout << "\nEnter temperature value: ";
        cin >> value;
        cout << "Convert from (C/F/K): ";
        cin >> from;
        cout << "Convert to (C/F/K): ";
        cin >> to;

        if (from == 'C' || from == 'c') {
            if (to == 'F' || to == 'f') result = (value * 9/5) + 32;
            else if (to == 'K' || to == 'k') result = value + 273.15;
            else if (to == 'C' || to == 'c') result = value;
            else {
                cout << "Invalid target unit!" << endl;
                continue;
            }
        }
        else if (from == 'F' || from == 'f') {
            if (to == 'C' || to == 'c') result = (value - 32) * 5/9;
            else if (to == 'K' || to == 'k') result = (value - 32) * 5/9 + 273.15;
            else if (to == 'F' || to == 'f') result = value;
            else {
                cout << "Invalid target unit!" << endl;
                continue;
            }
        }
        else if (from == 'K' || from == 'k') {
            if (to == 'C' || to == 'c') result = value - 273.15;
            else if (to == 'F' || to == 'f') result = (value - 273.15) * 9/5 + 32;
            else if (to == 'K' || to == 'k') result = value;
            else {
                cout << "Invalid target unit!" << endl;
                continue;
            }
        }
        else {
            cout << "Invalid input unit!" << endl;
            continue;
        }

        cout << "\nResult: " << value << " " << from << " = " << result << " " << to << endl;
        cout << "------------------------------------" << endl;
        cout << "Do you want to convert again? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "\nThanks for using Temperature Converter!" << endl;
    return 0;
}
