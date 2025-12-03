// gitpr9.1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
#include <cmath>

#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace std;
using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;
    cout << endl;

    cout << fixed << setprecision(12);

    cout << "---------------------------------------------------------------\n";
    cout << "|        x       |       f(x)       |       sum       |   N    |\n";
    cout << "---------------------------------------------------------------\n";

    for (x = x_p; x <= x_k; x += dx)
    {
        if (x <= 1.0)
        {
            cout << "|"
                << setw(16) << x
                << "|"
                << setw(18) << "undefined"
                << "|"
                << setw(16) << "undefined"
                << "|"
                << setw(8) << "-"
                << " |\n";
            continue;
        }

        sum();

        cout << "|"
            << setw(16) << x
            << "|"
            << setw(18) << log((x + 1) / (x - 1))
            << "|"
            << setw(16) << s
            << "|"
            << setw(8) << n
            << " |\n";
    }

    cout << "---------------------------------------------------------------\n";

    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
