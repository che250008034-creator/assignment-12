#include <iostream>
using namespace std;

class Rectangle{
    float length,breadth;
    
public:
   Rectangle() {
    length=1;
    breadth=1;
    }
    
    Rectangle(float l,float b) {
     length=l;
     breadth=b;
     }
     
     void displayArea() {
      float area = length*breadth;
      cout<<"length: "<<length<<"breadth :"<<breadth<<endl;
      cout<<"Area="<<area<<endl;
      }
      };
      
      int main() {
      cout<<"rectangle using default constructor:\n";
       Rectangle r1;
       r1.displayArea();
       
       float l,b;
       cout<<"enter l and b "<<endl;
       cin>>l;
       cin>>b;
       
       cout<<"\nrectangle using parameterized constructor:\n";
       Rectangle r2(l,b);
       r2.displayArea();
       
       return 0;
       
       }
