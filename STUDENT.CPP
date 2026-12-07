#include<iostream.h>
#include<conio.h>
#include<fstream.h>
void main()
{
ofstream fout;
char name[30];
int rollno,mark;
clrscr();

fout.open("student.txt");
cout<<"student record";
cout<<"enter student name:";
cin>>name;
cout<<"enter roll number";
cin>>rollno;
cout<<"enter mark:";
cin>>mark;

fout<<"student details"<<endl;
fout<<"name:"<<name<<endl;
fout<<"roll number:"<<rollno<<endl;
fout<<"mark:"<<mark<<endl;
fout.close();

cout<<"\n data successfully written to file";
getch();
}