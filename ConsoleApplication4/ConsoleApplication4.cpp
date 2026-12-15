/***************************
*автор витвинова альвина   *
*задание циклы с ветвлением*
*вариант 1                 *
***************************/

#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double re = 2.0e4;
    double d = 25.4;
    double s1 = 60.0;
    double s2Values[5] = { 30.0, 50.0, 65.0, 75.0, 80.0 };

    cout << "S2   Sg   Delta   Nu" << endl;

    for (int i = 0; i < 5; ++i) {
        double s2 = s2Values[i];

        double sg = d * sqrt(0.25 * (s1 / d) * (s1 / d) + (s2 / d) * (s2 / d));
        double delta = (s1 - d) / (sg - d);

        double nu;
        if (delta < 0.7) {
            nu = 0.27 * pow(re, 0.6) * delta;
        }
        else {
            nu = 0.295 * pow(re, 0.6) * pow(delta, 0.25);
        }

        cout << s2 << "   " << sg << "   " << delta << "   " << nu << endl;
    }

    return 0;
}