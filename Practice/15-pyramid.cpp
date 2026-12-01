#include <iostream>

int main()
{
    for (int i=0; i<5; i++)
    {
        for (int j=0; j<9; j++)
        {
            if (i+j < 4)
            {
                std::cout << " ";
            }
            else 
            {
                if (j-i <= 4)
                {
                    std::cout << "*";
                }
            }
        }
        std::cout << "\n";
    }

    return 0;
}