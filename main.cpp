#include <iostream>
#include <conio.h>

using namespace std; // Now you don't need 'std::' before cout or cin

class tollBooth {
private:
    unsigned int totalCars;
    double totalCash;

public:
    tollBooth() : totalCars(0), totalCash(0.0) {}

    void payingCar() {
        totalCars++;
        totalCash += 0.50;
    }

    void nopayCar() {
        totalCars++;
    }

    void display() const {
        cout << "\n--- Tollbooth Report ---";
        cout << "\nTotal cars: " << totalCars;
        cout << "\nTotal cash: " << totalCash << " pesewas";
        cout << "\n------------------------" << endl;
    }
};

int main() {
    tollBooth booth;
    char choice;

    cout << "Tollbooth Simulation Program\n";
    cout << "Press 'p' for Paying car\n";
    cout << "Press 'n' for Non-paying car\n";
    cout << "Press 'Esc' to finish and display totals\n";

    while (true) {
        choice = _getch(); // Wait for key press

        if (choice == 'p' || choice == 'P') {
            booth.payingCar();
            cout << "Registered: Paying car\n";
        }
        else if (choice == 'n' || choice == 'N') {
            booth.nopayCar();
            cout << "Registered: Non-paying car\n";
        }
        else if (choice == 27) { // 27 is the Escape key
            break;
        }
    }

    booth.display();

    return 0;
}
