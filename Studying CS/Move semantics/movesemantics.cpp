//move semantics and rvlaue references (and a little bit of C style string attribute)
#include <iostream>
#include <cstring>
#include <string>

class Garrage{
    public:
    int num;
    char* brand; //brand is a pointer here
    int year;
    
    Garrage(int x,const char brandName[], int y)
    {   int len = strlen(brandName)+1;  //strlen() length of array + null char (1)
        brand = new char[len];          //create pointer attribute
        strcpy(brand, brandName);//storecopy_s(storingArray,arraysize,takingArray)
        year =y;
        num =x;
    }
    //moving constructor
    Garrage(Garrage && gar){
        std::cout<<"Moving car inside Garrage " << gar.getNum() << '\n';
        num   = std::move(gar.num);
        brand = std::move(gar.brand);
        year  = std::move(gar.year);
        
        gar.brand = nullptr;
        gar.num = 0;
        gar.year = 0;
    }
    
    ~Garrage() //deconstructor destroys garrages with deleted pointers.
    {   delete[] brand; //delete pointer when deconstructing
        std::cout << "Deconstructing Garrage " << num << "...\n";
    }

    void printGar(){
        printf("The Garrage %i is holding: ", num);
        printf("Brand: %s |", brand);
        printf("Year: %i |\n", year);
    }
    
    int getNum(){return num;}
    std::string getBrand(){return brand;}
    int getYear(){return year;}
    
};

int main()
{
    Garrage G1(1, "Ferrari", 1993);
    Garrage G2(2, "Lambo", 1997);
    G1.printGar();
    G2.printGar();
    
    //move G2 -> G3
    Garrage G3((Garrage&&)G2);
    G1.printGar();
    G2.printGar();
    G3.printGar();
    
    return 0;
}