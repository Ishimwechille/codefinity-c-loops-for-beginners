#include <stdio.h>

int powerCounter(int a, int b) { int result = 1; int counter = 0;
while (counter < b) { result *= a; counter++; }
return counter; }

int main() {
    printf("Counter returned: %d\n", powerCounter(2, 3));
    printf("Counter returned: %d\n", powerCounter(5, 0));
    printf("Counter returned: %d\n", powerCounter(7, 2));
    return 0;
}