#include <iostream>

int main()
{
    int n;  // no. of rows

    // user input
    std::cout << "Enter number of rows: ";
    std::cin >> n; 

    // print the inverted pyramid
    for (int i=0; i<n; i++)
    {
        for (int j=0; j<(2*n-1); j++)
        {
            if (i-j >= 1)
            {
                std::cout << " ";
            }
            else
            {
                if (i+j < (2*n-1))
                {
                    std::cout << "*";
                }
            }
        }
        std::cout << "\n";
    }

    return 0;
}