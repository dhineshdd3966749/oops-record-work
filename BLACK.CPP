#include<iostream.h>
#include<conio.h>
class a
{
public:
void display()
{
cout<<"\n this is base class a";
 }
 };
 class b:public a
 {
 public:
 void display1()
 {
 cout<<"\n this is derived class b";
  }
  };
  void main()
  {
  clrscr();
  b obj;
  obj.display();
  obj.display1();
  getch();

   }