#include <iostream>
#include <random>
#include <array>

//obj: create a battleship code without using OOP.
int main(){
    //create table
    std::array<std::array<bool, 5>,5> table{};
    std::array<std::array<char, 5>,5> displayTable{};
    
    for (auto& row : table){
        row.fill(0);
    }
    for (auto& row : displayTable){
        row.fill(0);
    }
    
    //number of ships
    int ship = 0;
    
    std::random_device seed; //generate seed
    std::mt19937 gen(seed()); //input seed to mt19937 engine
    std::uniform_int_distribution<int>dist(0,4); //create integer distributer between values 0~4
    //create 5 ships at random coord
    std::array<int, 5> shipsCoordx;
    std::array<int, 5> shipsCoordy;
    
    //create 5 random xy coordinates
    for (size_t i=0; i<shipsCoordx.size();++i){
        shipsCoordx[i] = dist(seed());
        shipsCoordy[i] = dist(seed());
    }
    
    //add random coords to table
    for (size_t i=0; i<shipsCoordx.size();++i){
        table[shipsCoordy[i]][shipsCoordx[i]] = true;
    }
    
    //count the number of generated ships
    for (const auto& row : table){
        for (bool element : row){
            ship += element;
        }
    }
    
    //The Start Screen
    //5 ships in a 5x5 table. input coord -> hit or miss -> next shot (give 10 chances)
    int hits = 0;
    int Ammo = 10;
    bool win = false;
    char displayTable[5][5];
    for (int i=0;i<5;i++){
        for(int j=0;j<5;j++){
            displayTable[i][j] = '0';
        }
    }
    //Instruction
    std::cout << "\nWelcome to battleship.\nDestroy the Ships to win the game.\n\nYou get 10 Ammo, and acquire 3 every time you hit. \nThere are " << ship << " Ships this round. Good Luck!";
    std::cout <<"\nPress any key to continue...";
    std::cin.get();
    std::cout << "\n...loading...\n";
    
    while (Ammo > 0){
        //print display table
        std::cout<<"\n !:Hit | 0:Unknown | X:Missed";
        for (int i=0; i<5;i++){
            std::cout<<"\n ---------------------\n";
            for (int j=0;j<5;j++){
                std::cout<<" | " << displayTable[i][j];
            }
            std::cout <<" |";
        }
        std::cout<<"\n ---------------------\n";
        
        //user inputs coord
        int x;
        int y;
                
        if (Ammo == 1){
            std::cout << "\nThis is you last Ammo...\n";
        }
        std::cout << "Ammo left: " << Ammo << "| Ships left: " << ship;
        std::cout << "\nChoose the coordinate to hit.\n X coordinate(1~5): ";
        std::cin >> x;
        
        std::cout << " Y coordinate(1~5): ";
        std::cin >> y;
       
        std::cout << "\n...Readying Canon...\n";
        std::cout <<"\nPress any key to continue...\n";
        std::cin.get();
        
        if (x<1 || x>5 || y<1 || y>5){
            std::cout << "Invalid Coordinate. \n";
            continue;
        }
        
        x--;
        y--;
        
        if (displayTable[y][x] != '0'){
            std::cout << "You already targeted at this coordinate. \n";
            continue;
        }
        
        
        Ammo--;
        
        //check if hit
        //renewed:
        if (table[y][x]){
            std::cout << "\n...You hit!!!\n";
            std::cout << "\nYou acquired 3 Ammo!\n";
            displayTable[y][x] = '!';
            table[y][x] = false;
            ship--;
            hits++;
            Ammo = Ammo +3;
        }
        else{
            std::cout << "\n...You missed...\n";
            displayTable[y][x] = 'X';    
        }
        
        if (ship==0){
            win = true;
            break;
        }
    }
    
    if (win){
        std::cout << "\nYou were able to win with " << Ammo <<" Ammo leftover!" << "\n";
        std::cout << "Thanks for playing!";
    }
    else{
        std::cout << "\nYou hit " << hits << " ships... but missed";
        std::cout << "\nHere's where all the ships were:";
        
        for (int i=0; i<5;i++){
        std::cout<<"\n ---------------------\n";
            for (int j=0;j<5;j++){
                std::cout<<" | " << table[i][j];
            }
        std::cout <<" |";
        }
        std::cout<<"\n ---------------------\n";
        
        std::cout << "\nOh well.. Good luck next time. Thanks for playing!";
    }
}