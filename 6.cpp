#include <iostream>
using namespace std;
int main () {
int b;
cout << "Введіть кількість балів: ";
cin >> b;
if (b >= 90 && b <= 100) {
cout << "Оцінка A";
}
else if (b >= 82 && b <= 89) {
cout << "Оцінка B";
}
else if (b >= 75 && b <= 81) {
cout << "Оцінка C";
}
else if (b >= 64 && b <= 74) {
cout << "Оцінка D";
}
else {
cout << "Оцінка  F"; 
}
return 0;
}