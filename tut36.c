#include <stdio.h>

void arrayRev(int array[]) {
    int i = 7;

    while(i >= 0) {
        printf("%d ", array[i]);
        i--;
    }
    printf("\n");
}

int main()
{
    int array[8] = {1,2,3,4,5,6,7,8};

    printf("Array before reversing: ");
    for(int i = 0; i < 8; i++) {
        printf("%d ", array[i]);
    }

    printf("\nArray after reversing: ");
    arrayRev(array);

    return 0;
}