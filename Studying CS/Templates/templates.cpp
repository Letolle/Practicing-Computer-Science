#include <iostream>
#include <string>

//template function
template <typename T> T myMax(T x, T y){
    return (x > y)? x : y;
}
//template classes: default T2 type to string; all parameters after must have default type
template<typename T1, typename T2= std::string> class Card{
    private:
    T1 rank; //rank can be 1~10 or "Jack", "Queen", "King"
    T2 suit;
    
    public:
    Card(T1 r, T2 s) : rank(r), suit(s) {}
    
    void getCard(){
        std::cout << rank << " of " << suit <<'\n';
    }
};
//template Variables: can use this variale for operations in different types
template <typename T > constexpr T pi = T(3.14159);

/*EXTRA CASES_________________*/

//Non-type Arguments in Templates: templates can take fixed values as arguments as well(constants, not types)
template <class T, int val> int arrCompare(T arr[], int n){
    int count = 0;
    for (int i = 0; i < n; i++)
    {   if(arr[i] > val)
        {   count++;
        }
    }
    return count;
}

/*_________________________________________TEMPLATE ALLOWS GENERIC PROGRAMMING_________________________________________*/
/*______________________________Below is an example of METAPROGRAMMING USING TEMPLATES_________________________________*/

//Main formula(recursive - struct template)
template <int N> struct Factorial{
    static const int value = N * Factorial<N - 1>::value; //int N * N-1 * N-2 * N-3 ... N-n * 1; value is static const for read-only
};

//the template function below is an OVERLOADED function to Factorial<int> 
// that is ONLY CALLED when int value = 0, so that the recursion stops when 'N-1 = 0'.
template <> struct Factorial<0>{
    static const int value = 1;
};


int main(){
    std::cout << "------------------------------------------" << "Template Functions" << "\n"; 
 //use case of template function   
    std::cout << "Max of 3 and 7 is "     << myMax<int>(3,7)        << std::endl;
    std::cout << "Max of 3.5 and 7.5 is " << myMax<double>(3.5,7.5) << std::endl;
    std::cout << "Max of g and e is "     << myMax<char>('g','e')   << std::endl;

    std::cout << "------------------------------------------" << "Template Classes" << "\n"; 
//use case of template classes

    Card hand1("Jack","Hearts");
    hand1.getCard();

    Card hand2(10,"Diamonds");
    hand2.getCard();

    std::cout << "------------------------------------------" << "Template Variables" << "\n"; 
//use case of template variables (constant expressions)
    std::cout << "Pi as integer: "  << pi<int>    << "\t" << sizeof(pi<int>)    << "bytes\n";
    std::cout << "Pi as float:   "  << pi<float>  << "  " << sizeof(pi<float>)  << "bytes\n";
    std::cout << "Pi as double:  "  << pi<double> << "  " << sizeof(pi<double>) << "bytes\n";

    std::cout << "------------------------------------------" << "Non-type Templates" << "\n"; 
//use case of Non-type Template
    int arr1[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    float arr2[] = {1.2, 2.4, 5.5, 6.3, 7.4, 8.9, 9.9};
    int n1 = sizeof(arr1) / sizeof(arr1[0]); //The size of array must be derived & 
    int n2 = sizeof(arr2) / sizeof(arr2[0]);// passed as an arguement due toarray decay
    
    std::cout << arr1 << " number of elements bigger than 6 in this array: ";
    std::cout << arrCompare<int, 6>(arr1, n1) << std::endl; // # of elements bigger than 6 (int)
    std::cout << arr2 << " number of elements bigger than 5.0 in this array: ";
    std::cout << arrCompare<float, 5>(arr2, n2) << std::endl; // # of elements bigge than 5 (float)
    
    std::cout << "------------------------------------------" << "Template Metaprogramming" << "\n"; 
//use cse of Template Metaprogramming (calculation during compile-time, NOT run-time)
    std::cout << "\nThe Factorial of 5 is: " << Factorial<12>::value << std::endl;//from 13, it is intear overflow (max number reached)
    return 0;
}