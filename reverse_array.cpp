#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    const int SIZE = 9;
    int values[SIZE], tempVar;
    std::srand(std::time(0));
    for(int i = 0; i < SIZE; i++)
    {
        values[i] = std::rand()%17;
    }
    
    std::cout<<"Array: ";
    for (int i = 0; i < SIZE; i++)
    {
        std::cout<<values[i]<<" ";
    }

    for(int i = 0; i < (SIZE/2); i++)
    {
        tempVar = values[SIZE-1-i];
        values[SIZE-1-i] = values[i];
        values[i] =  tempVar;
    }
    std::cout << std::endl;
    std::cout<<"Reversed array: ";
    for (int i = 0; i < SIZE; i++)
    {
        std::cout<<values[i]<<" ";
    }

    return 0;
}