#include<iostream.h>
#include<conio.h>
class sample
{
public:
void display()
{
cout<<"no arguments"<<endl;
 }
 void display(int a)
 {
 cout<<"integer value:"<<a<<endl;
  }
  void display(int a,int b)
  {
  cout<<"sum:"<<a+b<<endl;
   }
 };
 void main()
 {
 clrscr();
 sample s;
 s.display();
 s.display(10);
 s.display(10,20);
 getch();
  }