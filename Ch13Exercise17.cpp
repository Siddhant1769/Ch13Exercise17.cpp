#include <iostream>
#include <random>
#include <stdexcept>
using namespace std;

int main() {
    // Prompt user for exception behavior
    char choice;
    cout << "Enable exception handling for numbers in [40,50]? (y/n): ";
    cin >> choice;

    // Random number generator setup
    random_device rd;  // seed
    mt19937 gen(rd()); // Mersenne Twister engine
    uniform_real_distribution<double> dist(10.0, 100.0);

    try {
        for (int i = 0; i < 25; ++i) {
            double num = dist(gen);
            cout << "Generated number: " << num << endl;

            // Exception condition
            if (choice == 'y' && num >= 40.0 && num <= 50.0) {
                throw runtime_error("Number fell into restricted range [40,50]!");
            }
        }
    }
    catch (const runtime_error& e) {
        // Exception handler
        cout << "Exception caught: " << e.what() << endl;
        cout << "Program continues safely after handling the error." << endl;
    }

    cout << "Program finished." << endl;
    return 0;
}
