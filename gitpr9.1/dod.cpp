#include "dod.h"
#include "var.h"
#include <cmath>

using namespace nsVar;

void nsDod::dod()
{
    double num = 2 * n - 1;
    double den = 2 * n + 1;
    a *= num / den / (x * x);
}