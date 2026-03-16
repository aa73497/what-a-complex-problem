#include "complex.hpp"

#include <complex>
#include <string>
using namespace std;
#include <cmath>

ComplexNumber::ComplexNumber(float r, float p) {
    realNum = r;
    imagNum = p;
}

ComplexNumber ComplexNumber::add(const ComplexNumber&other) const {
    return ComplexNumber(realNum + other.realNum, imagNum + other.imagNum);
}

ComplexNumber ComplexNumber::subtract(const ComplexNumber&other) const {
    return ComplexNumber(realNum - other.realNum, imagNum - other.imagNum);
}
ComplexNumber ComplexNumber::multiply(const ComplexNumber&other) const {
    return ComplexNumber((realNum * other.realNum)-(imagNum * other.imagNum), (realNum * other.realNum)+(imagNum * other.imagNum));
}
ComplexNumber ComplexNumber::divide(const ComplexNumber&other) const {
    return ComplexNumber(((realNum*other.realNum)+(imagNum*other.imagNum))/((other.realNum*other.realNum)+(realNum*realNum)), -((realNum*other.realNum)-(imagNum*other.imagNum))/((other.realNum*other.realNum)+(realNum*realNum)));
}
ComplexNumber ComplexNumber::negate() const {
    return ComplexNumber(-realNum, -imagNum);
}
ComplexNumber ComplexNumber::conjugate() const {
    return ComplexNumber(realNum, -imagNum);
}
float ComplexNumber::real() const {
    return realNum;
}
float ComplexNumber::imag() const {
    return imagNum;
}
float ComplexNumber::magnitude() const {
return sqrt(realNum*realNum + imagNum*imagNum);
}

string ComplexNumber::prettyprint() const {

    return to_string(realNum) + " + " + to_string(imagNum);
}
