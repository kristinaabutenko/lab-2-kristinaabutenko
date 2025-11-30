#include <iostream>
#include <cmath>
#include <iomanip>
#include <string>

using namespace std;

double readX() {
    double x;
    cout << "Enter x (domain [0.0; 0.04]): ";
    cin >> x;

    if (cin.fail()) {
        throw string("Input error: x is not a valid number.");
    }
    if (x < 0.0 || x > 0.04) {
        throw string("Domain error: x is out of range [0.0; 0.04].");
    }
    return x;
}

double readEpsilon() {
    double epsilon;
    cout << "Enter precision (>0): ";
    cin >> epsilon;

    if (cin.fail()) {
        throw string("Input error: precision is not a valid number.");
    }
    if (epsilon <= 0) {
        throw string("Logic error: precision must be greater than 0.");
    }
    return epsilon;
}

int main() {
    cout << "Butenko Kristina" << endl;
    cout << "Variant: 75" << endl;
    cout << "Task: Calculate sum S(x) for x in [0.0; 0.04] with specific precision." << endl;

    double x, epsilon;

    try {
        x = readX();
        epsilon = readEpsilon();

        cout << "***** do calculations ... ";

        double sum = 0.0;
        double term = 1.0;
        int n = 0;

        while (abs(term) >= epsilon) {
            sum += term;

            double numerator = 2.0 * (4.0 * n + 1.0) * (4.0 * n + 3.0);
            double denominator = (n + 1.0) * (2.0 * n + 1.0);

            term = term * (numerator / denominator) * x;
            n++;

            if (n > 100000) break;
        }

        cout << "done" << endl;

        cout << scientific << uppercase;
        cout << "for x = " << setprecision(5) << x << endl;
        cout << "for eps = " << setprecision(8) << epsilon << endl;

        cout << fixed << nouppercase;
        cout << "result = " << setprecision(9) << sum << endl;
    }
    catch (const string& errorMessage) {
        cout << "***** error" << endl;
        cout << errorMessage << endl;
        return 0;
    }

    return 0;
}