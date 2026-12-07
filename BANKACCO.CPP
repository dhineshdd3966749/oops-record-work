#include<iostream.h>
#include<conio.h>
class bank
{
private:
int accno;
float balance;
public:
void getdata();
void deposit();
void display();
}
voidBank:getdata()
{
cout<<"enter account number:";
cin>>accno;
cout<<"enter the balance:";
cin>>balance;
}
void bank::deposit()
{
float amount;
cout<<"\n enter deposit amount:";
cin>>amount;
balance=balnce+amount;
}
void bank::display()
{
cout<<"\n___________bank account details___";
cout<<"\naccount number:"<<accno;
cout<<"\n total balance:"<<balance;
}
void main()
{
clrscr();
bank a1;
a1.getdata();
a1.deposit();
a1.display();
getch();
}