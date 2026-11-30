#include <iostream>
using namespace std;
int main(){
    float Celsius, fahrenheit;
    
    cout<< "Enter temperature in Celsius: ";
    cin>> Celsius ;
    
    fahrenheit = (Celsius * 9.0 / 5.0) + 32;
    
    cout << "Temperature in Fahrenheit is: " 
    << fahrenheit << "F" << endl;
    
   
  


    return 0;
}
