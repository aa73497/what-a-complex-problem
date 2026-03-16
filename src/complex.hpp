#include <string>
using namespace std;
class ComplexNumber {
    private:

    float realNum;
    float imagNum;

public:

    ComplexNumber(float r, float i);
string prettyPrint() const;
    ComplexNumber add(const ComplexNumber& other) const;
    ComplexNumber subtract(const ComplexNumber& other) const;
    ComplexNumber multiply(const ComplexNumber& other) const;
    ComplexNumber divide(const ComplexNumber& other) const;
    ComplexNumber negate() const;
    ComplexNumber conjugate() const;
    float magnitude() const;
    float real() const;
    float imag() const;
    string prettyprint() const;

};
