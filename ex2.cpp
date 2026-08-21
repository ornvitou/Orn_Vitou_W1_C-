#include <iostream>
int main(){
    // declare an int and the array of 10 integers
    int number[10];
    int count =0;
    
    //-------------------------------------------

    // let the user enter 10 integers and store them in the array
    
    for ( int i= 0 ; i<10 ; i++){
        std::cout<<"Please input number:";std::cin>>number[i];
    }
    //--------------------------------------------

    // print the numbers in reverse order
    for ( int i = 9 ; i >= 0 ; i--){
        std::cout<<number[i]<<std::endl;
    }

    //--------------------------------------------

    // count the number of even numbers in the array and print it
    for( int i = 0 ; i<10 ; i++){
        if(number[i] % 2 == 0){
            count++;
        }
    }
    std::cout<<"There are "<<count<<" Even numbers";
    //--------------------------------------------
}