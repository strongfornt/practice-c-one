#include <stdio.h>

enum myEnum
{
    RED,
    GREEN,
    BLUE
};

enum Level
{
    LOW = 1,
    MEDIUM,
    HIGH = 5
};

int main () {

    enum myEnum color1 = RED;

    enum myEnum color2 = GREEN;  

    printf("Color 1: %d\n", color1);
    printf("Color 2: %d\n", color2);


    enum Level level1 = LOW;
    enum Level level2 = MEDIUM; 
    enum Level level3 = HIGH;   

    printf("Level 1: %d\n", level1);
    printf("Level 2: %d\n", level2);    
    printf("Level 3: %d\n", level3);
    return 0;
}