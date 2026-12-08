#include <iostream>
#include <cmath>
#include <stdexcept>
using namespace std;

class ArithmeticProgression {
private:
    double a1;   // առաջին անդամ
    double d;    // տարբերություն

public:
    // օրինակ՝ ArithmeticProgression p; -> a1 = 1, d = 1
    ArithmeticProgression(double a1 = 1, double d = 1) {
        if (d == 0)
            throw invalid_argument("d must not be 0");
        this->a1 = a1;
        this->d = d;
    }

    // an = a1 + (n - 1) * d
    double term(int n) const {
        if (n < 1)
            throw invalid_argument("n must be >= 1");
        return a1 + (n - 1) * d;
    }

    // Sn = (2*a1 + (n - 1)*d) * n / 2
    double sum(int n) const {
        if (n < 1)
            throw invalid_argument("n must be >= 1");
        return (2 * a1 + (n - 1) * d) * n / 2.0;
    }

    // x-ը անդամ է, եթե k = (x - a1) / d ամբողջ է և k >= 0
    // այդ դեպքում x = a(k+1), index = k + 1
    bool isMember(double x, int &index) const {
        double k = (x - a1) / d;
        double r = round(k);
        if (fabs(k - r) > 1e-9 || r < 0)
            return false;
        index = (int)r + 1;
        return true;
    }
};

int main() {
    double a1, d, x;
    int n;

    cout << "Enter a1, d: ";
    cin >> a1 >> d;

    try {
        ArithmeticProgression p(a1, d);

        cout << "Enter n: ";
        cin >> n;
        cout << "a" << n << " = " << p.term(n) << endl;
        cout << "S" << n << " = " << p.sum(n) << endl;


        cout << "Enter value x: ";
        cin >> x;
        int index;
        if (p.isMember(x, index))
            cout << x << " is a member, it is a" << index << endl;
        else
            cout << x << " is not a member" << endl;
    }
    catch (const invalid_argument &e) {
        cout << "wrong input: " << e.what() << endl;
    }
    return 0;
}