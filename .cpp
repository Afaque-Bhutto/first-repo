#include<iostream.h>
#include<conio.h> //this is preprocessor directive that includes the header file conio.h, which is an old c header.
using namespace std;
 
 int main()  //defines the main function (the entry point of c++ program). inside, it print "any message" to the standard output.
 {
    int size = 27;      //it declares the data type of variablr with its name and value.

    cout<<"size="<<size <<"\n";

    cout<<"Hello world!  \n"  //prints string literal Hello world! no the moniter's screen.

    char c ='A';   //it declares the char variable named 'c' and value A.

    cout<<"character"<<(int)c<<"\n";  //here it prints string 'character' with the integer value of A.

    char i = 'a'; //declares a character variable i and initializes it with 'a'

    int a = i; //declares an integer variable a and assigns the ASCII  value of the 'a'  (which is 97) to it.

    cout<<a<<"\n";  // prints the ineger value 97.

    const int num = 20; //declares a constant integer num and initializes it to 20. the const keyword means the value cannot be changed.
    //num = 30; this line num = 30 attempts to assign a new value to num; which will cause a compilation error because num is constant.

    cout<<num;


    return 0;

 }