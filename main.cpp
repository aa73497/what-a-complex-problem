#include <iostream>
using namespace std;
#include "src/complex.hpp"

int main() {
    ComplexNumber a(5.0,7.0);
    ComplexNumber b(2.5,3.1);
ComplexNumber sum = a.add(b);

ComplexNumber div = a.divide(b);
    ComplexNumber sub = a.subtract(b);
    ComplexNumber mul = a.multiply(b);
    ComplexNumber negate = a.negate();
    float magn= a.magnitude();
    ComplexNumber con = a.conjugate();
    float real = a.real();
    float imag = a.imag();

    cout<<"real: "<<real<<", imaginary: "<<imag<<"i"<<endl;
    cout<<"addition: "<<sum.prettyprint()<<"i"<<endl;
    cout<<"subtraction: "<<sub.prettyprint()<<"i"<<endl;
    cout<<"multiplication: "<<mul.prettyprint()<<"i"<<endl;
    cout<<"division: "<<div.prettyprint()<<"i"<<endl;
    cout<<"negation: "<<negate.prettyprint()<<"i"<<endl;
    cout<<"conjugate: "<<con.prettyprint()<<"i"<<endl;
    cout<<"magnitude: "<<magn<<endl;






}
