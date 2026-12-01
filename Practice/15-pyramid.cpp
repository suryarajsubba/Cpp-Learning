#include <iostream>

int main()
{
    int n;      // no. of rows

    // user input
    std::cout << "Enter the number of rows: ";
    std::cin >> n;

    // print the pyramid
    for (int i=0; i<n; i++)     // rows
    {
        for (int j=0; j<(2*n-1); j++)   // columns
        {
            if (i+j < n-1)
            {
                std::cout << " ";
            }
            else 
            {
                if (j-i <= n-1)
                {
                    std::cout << "*";
                }
            }
        }
        std::cout << "\n";
    }

    return 0;
}