////////////////////////////////----------------------  Object Oriented Programming  --------------------------////////////////////////////////////


//  Create 3 Objects two static and 1 dynamically , initialize them with values and print their age and rollnumber


// #include<iostream>
// using namespace std;
 

// // Class Creation 
 
// class Student{
//     public :

//     int age;
//     int rollno;
// };

// int main(){

//     // Static Object Creation
//     Student s1;
//     s1.age=25;
//     s1.rollno=100;

//     Student s2;
//     s2.age=21;
//     s2 .rollno=200;

    
//     // Dynamic Object Creation 
//     Student *s3 = new Student;    //  datatype *pointer_varable_name  =  new(keyword) datatype  ;
//     (*s3).age=22;
//     (*s3).rollno=21;


//     cout<<"Student 1 age : "<<s1.age<<endl;
//     cout<<"Student 1 rollno : "<<s1.rollno<<endl;

//     cout<<"Student 2 age : "<<s2.age<<endl;
//     cout<<"Student 2 rollno : "<<s2.rollno<<endl;

//     cout<<"Student 3 age : "<<(*s3).age<<endl;
//     cout<<"Student 3 rollno : "<<(*s3).rollno<<endl;

//     delete s3;  // deleting heap memory

//     s3 = nullptr;   // putting the value at s3 = null , to prevent Dangling Pointer

//     return 0;
// }


//______________________________________________________________________________________________________________________________________________________________________

// Example of Bank Account


// #include<iostream>
// using namespace std;
 
// // Class Creation 
 
// class BankAccount{

//     int bankaccount;
//     int balance;

//     public :

//     void setbalance(int amount){
//         balance = amount;
//     }

//      void debit (int amount){
//         balance -= amount;
//     }

//      void credit(int amount){
//         balance += amount;
//     }

//     int display(){
//       return balance;
//     }
// };

// int main(){

//     BankAccount b1;
//     b1.setbalance(5000);
//     b1.debit(500);
//     b1.credit(1000);
//     cout<<b1.display();
//     return 0;
// }


//__________________________________________________________________________________________________________________________________________


//////-------------  Implementation of Getter-Setter Function and "this" Keyword  ----------------////////////////// 


// **** Checking whether "this" keuword  can store the address of current object in the function called by the current object or not.


// #include<iostream>
// using namespace std;

// class student{
//     int age;
//     int rollno;

//     public :

//     int getage(){
//         return age;
//     }

//     // void setage(int age){      // yaha local varialble age and object ka actual age varialble ka name same hai but, according to the priority local age hi implemtnt hoga kyuki wo hi sabse najdeek hai , therefore jo actual age hai wo kabhi update nhi hoga
//     //     age = age ;
//     // }

//     void setage(int age){
//         cout<<this<<endl;     // checking whether it can store the address of current object or not
//         this->age=age;  // yaha par this.age  object ki age me value store karwa raha hai
// }


//     int getrollno(){
//         return rollno;
//     }

//     void setrollno(int rno){    // yaha par this keyword ki need nhi hai kyuki object ke roll number variable ka name local variable ke name se alag hai.
//         rollno = rno;
//     }
// };

// int main(){
//     student s1;
//     cout<<&s1<<endl;
//     s1.setage(22);

//     return 0;
// }


////////////////////////----------------------   Understandiing the Copy Constructor   --------------------------/////////////////////////////


#include<iostream>
using namespace std;

class ABC{
    public:
    int x;
    int y;
};

int main(){
    ABC obj1;
    obj1.x=4;
    obj1.y=5;

    // Copy Constructor
    ABC obj2(obj1);

    // Copy Constructor through Operator
    ABC obj3;
    obj3=obj2;


    cout<<" object 1 x : "<<obj1.x<<" object 1 y : "<<obj1.y<<endl;
    cout<<" object 2 x : "<<obj2.x<<" object 2 y : "<<obj2.y<<endl;
    cout<<" object 3 x : "<<obj3.x<<" object 3 y : "<<obj3.y<<endl;

    return 0;
}


