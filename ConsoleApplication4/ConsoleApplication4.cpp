/***************************
*автор витвинова альвина   *
*задание циклы с ветвлением*
*вариант 1                 *
***************************/

#include <iostream>

using namespace std;

int main() {
    double s2Values[5] = { 30.0, 50.0, 65.0, 75.0, 80.0 };

    cout << "S2   Sg   Delta   Nu" << endl;

    for (int i = 0; i < 5; ++i) {
        double s2 = s2Values[i];
        cout << s2 << "   ..." << endl;
    }

    return 0;
}