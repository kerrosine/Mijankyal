// #include <iostream>
// #include <cmath>
// #include <limits>
// using namespace std;
//
// class GeometricProgression {
// private:
//     double first;
//     double ratio;
//
// public:
//     GeometricProgression(double a = 1, double q = 1) {
//         first = (a > 0) ? a : 1;
//         ratio = (q > 0) ? q : 1;
//     }
//
//     int askLimit() const {
//         int n;
//         cout << "Enter limit (number of terms): ";
//         if (!(cin >> n) || n < 1) {
//             cin.clear();
//             cin.ignore(numeric_limits<streamsize>::max(), '\n');
//             n = 1;
//         }
//         return n;
//     }
//
//     double sum(int n) const {
//         if (ratio == 1) {
//             return first * n;
//         }
//         return first * (pow(ratio, n) - 1) / (ratio - 1);
//     }
//
//     // Деструктор: просто выводит "destructor"
//     ~GeometricProgression() {
//         cout << "destructor" << endl;
//     }
// };
//
// double readValue(const char* label) {
//     double x;
//     cout << label;
//     if (!(cin >> x)) {
//         cin.clear();
//         cin.ignore(numeric_limits<streamsize>::max(), '\n');
//         return 0;
//     }
//     return x;
// }
//
// int main() {
//     double a = readValue("Enter first term: ");
//     double q = readValue("Enter ratio: ");
//
//     GeometricProgression progression(a, q);
//
//     int n = progression.askLimit();
//     cout << "Sum = " << progression.sum(n) << endl;
//
//     return 0;
// }