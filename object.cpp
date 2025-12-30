#include<iostream>
#include<string>
using namespace std;


class Teacher{
private:
int salary;
public:
string name;
int age;
string department;
string subject;
//setter
void setSalary(int sal){
    salary=sal;
}


//getter
int getSalary(){
    return salary;
}


};
int main (){
    Teacher t1;
    t1.name="John Doe";
    t1.age=35;
    t1.department="Mathematics";

    t1.subject="Algebra";
    t1.setSalary(50000);
   cout<<"Teacher Name: "<<t1.name   <<"salary: "<<t1.getSalary()<<endl<<endl;
  

}