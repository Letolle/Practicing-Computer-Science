#include <iostream>
#include <chrono>
#include <thread>
#include <functional>


//trying to observe a dangling pointer of the stack function by disturbing the stack memory.
typedef std::function<int*()> func;

int* allocated_function(){
    int* ptr = new int;
    *ptr = 5;
    return ptr;
}

int* stack_function(){
    int a = 5; //var a should be restricted to the scope of function(?!)...
    int *ptr = &a; //address of varibale a
    std::cout << "In the function; address: " << ptr << "value: " <<*ptr <<"\n";
    return ptr;
}

void disturb_stack(){
    int i =0;
    while (i < 1000){
        int stack_array[1000];
        stack_array[i] = i+2;
        ++i;
    }
    return; 
}

void function_Elapse(func f){
    auto pastTime = std::chrono::system_clock::now();
    
    /*Function comes here*/
    int* x = f();
    disturb_stack();
    std::cout << "Outside the function; address: " << x << "value: " << *x <<"\n";
    
    auto now = std::chrono::system_clock::now();
    std::chrono::duration<double> elaspedtime = now - pastTime;
    std::cout << elaspedtime.count() <<std::endl;
    return; 
}


int main()
{   function_Elapse(allocated_function);
    std::cout << "Under is stacked function: \n";
    function_Elapse(stack_function);
    return 0;
}