//! Definition:
//* A destructor is a special member function that is automatically called when an object is destroyed.
//* It is generally used to release resources such as dynamically allocated memory or other acquired resources.

//! Defination 
//* A constructor is a special member function of a class that is automatically called when an object is created.

// It is mainly used to initialize objects.

// Important characteristics:
// - Constructor name must be the same as the class name.
// - It has no return type, not even void.
// - It is automatically called when an object is created.
// - It can be overloaded.
// - It does not contains any parameter.

#include<bits/stdc++.h>
using namespace std;
class Student{
 public:

 string name ;
 string college;

 Student(){
    
    name ="Harsh ";
    college="Sage ";
    cout<<"Constructor called "<<endl;
 }

 ~Student(){
    cout<<"Destructor called";
 }

 void display(){
    cout<<name<<endl;
    cout<<college;
 }

};

int main(){
Student s1 ;
s1.display();
return 0;
}