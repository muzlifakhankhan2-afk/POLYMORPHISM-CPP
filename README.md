# POLYMORPHISM - LAB MANUAL C++

## DESCRIPTION:
Polymorphism ka matlab hai "ek hi cheez ka kai shaklon mein hona".
C++ mein hum ek hi function ka naam rakh kar alag alag tareeqon se use kar sakte hain.
Ye OOP ka bohot important concept hai aur code ko flexible banata hai.

## FEATURES OF POLYMORPHISM:
- **Code Reusability**: Ek hi function ko alag tareeqon se use karna
- **Flexibility**: Ek hi interface, multiple implementations
- **Function Overloading**: Same naam, alag parameters
- **Virtual Functions**: Runtime par function decide hota hai
- **Method Overriding**: Derived class base class ke function ko change karti hai

## TYPES OF POLYMORPHISM:
1. **Compile Time Polymorphism**
   - Function Overloading
   - Operator Overloading

2. **Run Time Polymorphism**
   - Virtual Functions
   - Method Overriding using `virtual` and `override`

## TECHNOLOGIES USED:
- C++
- Object Oriented Programming
- `virtual` keyword
- Inheritance

## LAB TASKS / EXAMPLES:

### 1. Function Overloading
```cpp
#include<iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) { return a + b; }
    double add(double a, double b) { return a + b; }
};

int main() {
    Calculator c;
    cout << c.add(5, 10);
    cout << c.add(5.5, 10.5);
}
