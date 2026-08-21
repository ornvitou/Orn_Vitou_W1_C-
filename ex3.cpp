#include <iostream>
int main(){
    // declare an array of 5 integers
    int number [5] = {1,8,6,2,4};
    int max = number[0];
    //-------------------------------------------


    // implement your logic to find max and min of the array and print them
    
    for( int i = 0 ; i<5 ; i++){
        if(number[i] > max){
            max = number[i];
        }
    }
    std::cout<<"Max is "<<max<<std::endl;

    
    int min = number[0];
    for( int i = 0 ; i<5 ; i++){
        if(number[i] < min){
            min = number[i];
        }
    }

    std::cout<<"Min is "<<min;

    
    //--------------------------------------------

}