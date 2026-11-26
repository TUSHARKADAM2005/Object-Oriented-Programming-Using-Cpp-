/////////////////--------------------Polymorphism operator overloading ------------------------/////////////////

// write a program to implement the sum of complex numbers.

// #include<iostream>
// using namespace std;

// class complex{
//     public :
//      int real ;
//      int imag ;

//      complex(int a , int b){
//         real = a;
//         imag = b;
//      }

//      complex operator+(complex c){
//         complex result(0,0);
//         result.real = real + c.real;
//         result.imag = imag + c.imag;
//         return result; 
//      }
//      void display(){
//         cout<<real<<" + i"<<imag;
//      }
// };

// int main(){
//     complex c1(5,6);
//     complex c2(7,8);
//     complex c3 = c1 + c2;  // it internally works as c1.operator+(c2)
//     c3.display();
//     return 0; 
//}


//------------------------------- Example of Function Overriding / Hierarchial Inheritance  ---------------------------------//
// FUNCTION OVERRIDING -  we already has sound function in our parent class but we also declared the sound() in child class  this is called function overriding .




// #include<iostream>
// using namespace std;

// class Animal{
//     public : 
//     void sound (){
//         cout<<"Animal Sound";
//     }
// };

// class Dog : public Animal{
//     public : 
//     void sound(){
//         cout<<"Bark";
//     }
// };

// class Cat : public Animal{
//     public :
//     void sound(){
//         cout<<"Meow";
//     }
// };

// int main(){
//     Animal *ptr;

//     Dog d;
//     ptr = &d;
//     (*ptr).sound();

//     Cat c;
//     ptr = &c;
//     (*ptr).sound();

//      Dog *ptr1=&d;
//     (*ptr1).sound();

//     return 0;
// }

// here the sound function of parent class is called becaues here we have compile time binding which forces the compiler to do that although the pointer is pointing towards the child classes two times.


//////////-------------------------   RUNTIME POLYMORPHISM   --------------------------//////////

// RUNTIME POLYMORPHISM = VIRTUAL FUNCTION + FUNCTION OVERRIDING.



// #include<iostream>
// using namespace std;

// class Animal {
//     public :
//     virtual void sound(){
//         cout<<"Animal voice ";
//     }
// };

// class Dog : public Animal{
//     public :
//     void sound(){
//         cout<<" Dog Barks ";
//     }
// };


// class Cat : public Animal{
//     public : 
//     void sound(){
//         cout<<"Cat Meows";
//     }
// };

// int main(){
//     Animal *ptr;

//     Dog d;
//     ptr=&d;
//     (*ptr).sound();

//     Cat c;
//     ptr=&c;
//     (*ptr).sound();
//     return 0;
// }


///////////////-------------------  FRIEND FUNCTION  ------------------//////////////////


// #include<iostream>
// using namespace std;

// class student {
//     private :
//     int marks;

//     public :
//     student(int x){
//         marks = x;
//     }

//     friend void display(student s);
// };

// void display(student s ){
//     cout<<s.marks;
// }

// int main(){
//     student a(98);
//     display(a);

//     return 0;
// }

/////////////////////////////////-----------------------------------  Exception Handling  ------------------------------------//////////////////////////////


// #include<iostream>
// using namespace std;

// void fun(int a , int b){
//     int c = a/b;
//     cout<<c;
//     cout<<"The program works successfully ";
// }

// int main(){
//     int a,b;
//     cin>>a>>b;
//     fun(a,b);
//     return 0;
// }

//---------------------------------------------------------------------------------------------------------------------------------------------------//



// #include<iostream>
// using namespace std;

// int main(){
//  int age ;
//  cout<<"Enter age : "; cin>>age;

//  try{

//     if(age<18){
//         throw age;
//     }
//      cout<<" Eligible to vote ";
//  }

//  catch (int x){
//     cout<<"underage & age is : "<<x;

//  }

//  return 1;
// }

//----------------------------------------------------------------------------------------------------------------------------------------------

// Solving Divide by Zero  Exception using try and catch.

#include<iostream>
using namespace std;

int fun(int a, int b){
    if(b==0){
        throw "Division by zero exception ";
    }

    return a/b;
}


int main(){
    try{
        int a,b;
       cout<<"Enter two numbers : "; cin>>a>>b;
       int c = fun(a,b);
    }


    catch(const char*e){
        cout<<e;
    }

    return 0;
}