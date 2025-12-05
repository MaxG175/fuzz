#include <iostream>
#include <string>
#include <cstring>
using namespace std;

void exploreMe(int a, int b, int c) {
    if (a >= 20000)
    {
        if (b >= 2000000)
        {
            if (b - a < 100000)
            {
                if (c == 45982)
                {
                  // Trigger a heap buffer overflow
                  char *s = (char *)malloc(1);
                  strcpy(s, "too long");
                  printf("%s\n", s);
                  
                }
            }
        }
    }
}


int main()
{
    cout << "Hello! " << endl;
    int a;
    int b;
    int c;
    cin >> a >> b >> c;
    exploreMe(a, b, c);
    cout << "Bye! " << endl;
    return 0;
}