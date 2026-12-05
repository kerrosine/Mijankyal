#include <iostream>
#include <cmath>
#include <stdexcept>
using namespace std;

const double PI = 3.14159265358979323846;

class Trapezoid {
private:
    double a, b, c, alpha;   // a, b - հիմքեր, c - սրունք AD, alpha = ∠A (c և a միջև)

    static double toRad(double deg) { return deg * PI / 180.0; }
    static double toDeg(double rad) { return rad * 180.0 / PI; }

    // BC սրունքի հորիզոնական պրոյեկցիան
    double dx() const {
        return a - b - c * cos(toRad(alpha));
    }

public:
    Trapezoid(double a, double b, double c, double alpha) {
        if (a <= 0 || b <= 0 || c <= 0)
            throw invalid_argument("sides must be positive");
        if (alpha <= 0 || alpha >= 180)
            throw invalid_argument("angle must be in (0;180)");
        this->a = a;
        this->b = b;
        this->c = c;
        this->alpha = alpha;
    }

    double height() const {
        return c * sin(toRad(alpha));
    }

    // չորրորդ կողմ BC
    double fourthSide() const {
        double h = height();
        double x = dx();
        return sqrt(h * h + x * x);
    }

    // A = alpha, D = 180 - alpha, B = atan2(h, dx), C = 180 - B
    void angles(double &D, double &B, double &C) const {
        D = 180.0 - alpha;
        B = toDeg(atan2(height(), dx()));
        C = 180.0 - B;
    }

    double area() const {
        return (a + b) / 2.0 * height();
    }
};

int main() {
    double a, b, c, alpha;
    cout << "Enter a, b, c, alpha (degrees): ";
    cin >> a >> b >> c >> alpha;

    try {
        Trapezoid t(a, b, c, alpha);

        double D, B, C;
        t.angles(D, B, C);

        cout << "h = " << t.height() << endl;
        cout << "BC = " << t.fourthSide() << endl;
        cout << "A = " << alpha << ", B = " << B
             << ", C = " << C << ", D = " << D << endl;
        cout << "S = " << t.area() << endl;
    }
    catch (const invalid_argument &e) {
        cout << "wrong input: " << e.what() << endl;
    }
    return 0;
}