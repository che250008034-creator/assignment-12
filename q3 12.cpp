#include <iostream>
#include <string>
using namespace std;

class Car{
    string brand;
    float price;
    
public:
    Car(string b,float p) {
     brand=b;
    price=p;
     }
     
     void display() {
      cout<<"brand: "<<brand<<" , price :"<<price<<endl;
      }
      };
      
      int main() {
      string l;
      float b;
      cout<<"car details of 1:\n";
      cout<<"enter brand and price "<<endl;
      cin>>l;
      cin>>b;
      Car c1(l,b);
       c1.display();
       
       string x;
       float y;
       cout<<"car details of 2:\n";
       cout<<"enter brand and price "<<endl;
       cin>>x;
       cin>>y;
       Car c2(x,y);
       c2.display();
       
       return 0;
       
       }
