//! Defination
//? Encapsulation is the process of combining data members and member functions into a single unit and controlling access to the data.

//* Getter: A function used to retrieve the value of a private data member.
//* Setter: A function used to modify the value of a private data member.


#include<bits/stdc++.h>
using namespace std;
class Bank{
   
    private:
    int balance=1000;

    public:

    void deposite(int amount){
        if(amount>0){
        balance+=amount;
        cout<<"Total Balance : " <<balance<<" "<<endl;
        }
    }

    void widrwal(int amount){
        if(balance>0 && balance >= amount){
            balance-=amount;
            cout<<"Total widrwal amount :"<<amount<<endl;
            
            cout<<"Total remeaning amount :"<<balance<<endl;
        }
        else{
            cout<<"Invalid widrwal"<<endl;
        }
    }
    int getbalance(){
        return balance;
    }
};



int main(){
    Bank b1;
    b1.deposite(200);
    b1.widrwal(1200);
    cout<<"total balance: "<<b1.getbalance();
return 0;
}

//! Interview Questions 

//? Q1. What is encapsulation?
// Encapsulation is the process of combining data members and member functions into a single unit and controlling access to the data.

//? Q2. How is encapsulation achieved in C++?
// Using classes, access specifiers, and controlled public member functions.

//? Q3. What is data hiding?
// Data hiding means restricting direct access to internal data using access specifiers such as private and protected.

//? Q4. Why do we use private variables?
// To prevent unauthorized or uncontrolled access to important data.

//? Q5. What are getters and setters?
// Getters retrieve private data, while setters modify private data under controlled conditions.

//? Q6. Is encapsulation possible without getters and setters?
// Yes. A class can expose only the operations it needs. Getters and setters are not compulsory.

//? Q7. What is the difference between encapsulation and abstraction?
// Encapsulation focuses on bundling data and methods and controlling access. Abstraction focuses on exposing essential functionality while hiding implementation details.

//? Q8. Can private members be accessed outside a class?
// Not directly. They can be accessed indirectly through suitable public member functions or other authorized mechanisms.

//? Q9. Is a class an example of encapsulation?
// Yes. A class can encapsulate data members and member functions together.

//? Q10. Give a real-life example of encapsulation.
// A bank account. Users can deposit and withdraw money through authorized operations rather than directly modifying the account balance.