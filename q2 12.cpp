#include <iostream>
using namespace std;

class Complex{
    float real,imag;
    
public:
  Complex() {
    real=0;
    imag=0;
    }
    
    Complex(float r) {
     real=r;
     imag=0;
     }
     
     Complex(float r, float i) {
     real=r;
     imag=i;
     }
     
     void display() {
      cout<<real<<"+"<<imag<<"i"<<endl;
     
      }
      };
      
      int main() {
      cout<<" default constructor:\n";
      Complex c1;
       c1.display();
       
       float r;
       cout<<"enter r"<<endl;
       cin>>r;
      
       
       cout<<"\nusing only real parameterized constructor:\n";
       Complex c2(r);
       c2.display();
       
       float l,b;
       cout<<"enter l and b"<<endl;
       cin>>l;
       cin>>b;
       
       cout<<"\nusing parameterized constructor:\n";
       Complex c3(l,b);
       c3.display();
       
       return 0;
       
       }
