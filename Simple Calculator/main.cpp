#include <iostream>
#include <cmath>
using namespace std;

int main() {
double num1, num2;
char op;

cout << "simple calculator \n \n ";
cout <<"enter first num: ";
cin >> num1;

cout<<"enter the operation (+ , - , * , / , ^ , m): ";
cin >> op;

cout << "enter second num: ";
cin >> num2;

if (op == '+') {
cout << "result: " << num1 + num2 << endl;
}
else if (op == '-') {
cout << "result: " << num1 - num2 << endl;
}
else if (op == '*') {
cout << "result: " << num1 * num2 << endl;
}
else if (op == '/') {
if (num2 == 0) {
cout << "error!\n";
} else {
cout << "result: " << num1 / num2 << endl;
}
}
else if (op == '^') {
cout << "result: " << pow(num1, num2) << endl;
}
else if (op == 'm') {
cout << "result: " << (num1 + num2) / 2 << endl;
}
else {
cout << "incorrect operation.\n";
}

return 0;
}