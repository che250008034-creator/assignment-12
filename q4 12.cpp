#include <iostream>
using namespace std;

class Box{
    float length,breadth,height;
    
public:
  Box() {
    length=1;
    breadth=1;
    height=1;
    }
    
    Box(float l) {
    length=l;
    breadth=0;
    height=0;
    }
    
    Box(float l,float b,float h) {
     length=l;
     breadth=b;
     height=h;
     }
     
     
      void displayVolume() {
      float volume = length*breadth*height;
      cout<<"length: "<<length<<"breadth :"<<breadth<<"height"<<height<<endl;
      cout<<"Volume= "<<volume<<endl;
      }
      };
      
      int main() {
      cout<<" using default constructor:\n";
       Box b1;
       b1.displayVolume();
       
       float l;
       cout<<"enter l "<<endl;
       cin>>l;
       
       cout<<"\nusing only l as parameterized constructor:\n";
       Box b2(l,0,0);
       b2.displayVolume();
       
       float x,y,z;
       cout<<"\nusing parameterized constructor:\n";
       cout<<"enter x,y,z: ";
       cin>>x;
       cin>>y;
       cin>>z;
       Box b3(x,y,z);
       b3.displayVolume();
       
       
       return 0;
       
       }
