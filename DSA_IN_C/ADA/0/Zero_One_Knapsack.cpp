// #include <iostream>
// #include <limits>
// using namespace std;
// int main()
// {
//     int m = 8;
//     int n = 4;
//     int pi[4] = {1, 2, 5, 6};
//     int wi[4] = {2, 3, 4, 5};
//     int res[5][9];
//     for (int i = 0; i <= n; i++)
//     {
//         for (int j = 0; j <= m; j++)
//         {
//             if (i == 0 || j == 0)
//             {
//                 res[i][j] = 0;
//             }
//         }
//     }
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 0; j <= m; j++)
//         {
//             if (wi[i - 1] <= j)
//             {
//                 res[i][j] = max(res[i - 1][j], res[i - 1][j - wi[i - 1]] + pi[i - 1]);
//             }
//             else
//             {
//                 res[i][j] = res[i - 1][j];
//             }
//         }
//     }
//     cout << "Table of 0/1 knapsack : " << endl;
//     for (int i = 0; i <= n; i++)
//     {
//         for (int j = 0; j <= m; j++)
//         {
//             cout << res[i][j] << " ";
//         }
//         cout << endl;
//     }
//     cout << "Result  : " << res[4][8];
//     return 0;
// }

//

// SECOND EXAMPLE 


// #include <iostream>
// #include <limits>
// using namespace std;
// int main()
// {
//     int m = 20;
//     int n = 3;
//     int pi[3] = {25, 24, 15};
//     int wi[3] = {18, 15, 10};
//     int res[4][21];
//     for (int i = 0; i <= n; i++)
//     {
//         for (int j = 0; j <= m; j++)
//         {
//             if (i == 0 || j == 0)
//             {
//                 res[i][j] = 0;
//             }
//         }
//     }
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 0; j <= m; j++)
//         {
//             if (wi[i - 1] <= j)
//             {
//                 res[i][j] = max(res[i - 1][j], res[i - 1][j - wi[i - 1]] + pi[i - 1]);
//             }
//             else
//             {
//                 res[i][j] = res[i - 1][j];
//             }
//         }
//     }
//     cout << "Table of 0/1 knapsack : " << endl;
//     for (int i = 0; i <= n; i++)
//     {
//         for (int j = 0; j <= m; j++)
//         {
//             cout << res[i][j] << " ";
//         }
//         cout << endl;
//     }
//     cout << "Result  : " << res[3][20];
//     return 0;
// }



// third example

// #include <iostream>
// #include <limits>
// using namespace std;
// int main()
// {
//     int m = 30;
//     int n = 4;
//     int pi[4] = {2, 5, 8, 1};
//     int wi[4] = {10, 15, 6, 9};
//     int res[4][7];
//     for (int i = 0; i <= n; i++)
//     {
//         for (int j = 0; j <= m; j++)
//         {
//             if (i == 0 || j == 0)
//             {
//                 res[i][j] = 0;
//             }
//         }
//     }
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 0; j <= m; j++)
//         {
//             if (wi[i - 1] <= j)
//             {
//                 res[i][j] = max(res[i - 1][j], res[i - 1][j - wi[i - 1]] + pi[i - 1]);
//             }
//             else
//             {
//                 res[i][j] = res[i - 1][j];
//             }
//         }
//     }
//     cout << "Table of 0/1 knapsack : " << endl;
//     for (int i = 0; i <= n; i++)
//     {
//         for (int j = 0; j <= m; j++)
//         {
//             cout << res[i][j] << " ";
//         }
//         cout << endl;
//     }
//     cout << "Result  : " << res[4][30];
//     return 0;
// }


//Fourth example
#include <iostream>
#include <limits>
using namespace std;
int main()
{
    int m = 6;
    int n = 3;
    int pi[3] = {1,2,4};
    int wi[3] = {2,3,3};
    int res[3][6];
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= m; j++)
        {
            if (i == 0 || j == 0)
            {
                res[i][j] = 0;
            }
        }
    }
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= m; j++)
        {
            if (wi[i - 1] <= j)
            {
                res[i][j] = max(res[i - 1][j], res[i - 1][j - wi[i - 1]] + pi[i - 1]);
            }
            else
            {
                res[i][j] = res[i - 1][j];
            }
        }
    }
    cout << "Table of 0/1 knapsack : " << endl;
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= m; j++)
        {
            cout << res[i][j] << " ";
        }
        cout << endl;
    }
    cout << "Result  : " << res[3][6];
    return 0;
}