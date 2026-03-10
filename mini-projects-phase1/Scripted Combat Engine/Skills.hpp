#include "Character.hpp"
#include <string>

class Skills{
private:
    Skills() = delete;
public:
    static int attack(Character &atk, Character &vic);
    static int heal(Character &atk);
    static void block(Character &atk);
    static int poison(Character &vic);
};