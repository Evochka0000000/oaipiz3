#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double r, a, b, c, d, d1, d2;
    cin >> r >> a >> b >> c >> d;

    d1 = sqrt(a*a + b*b);1
    d2 = sqrt(c*c + d*d);

    if ((d1 <= 2 * r && d2 <= 2 * r) && (min(a, b) + min(c, d) <= 4 * r - d1 - d2))
        cout << "YES";
    else
        cout << "NO";
    return 0;
}