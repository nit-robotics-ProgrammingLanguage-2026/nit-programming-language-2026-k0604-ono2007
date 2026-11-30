#include <stdio.h>

int main(void)
{
    int Number;
    long sum = 0;

    scanf("%d", &Number);

    if (Number < 0) {
        printf("NG");
        return 0;
    }

    /* 1から入力値まで順番に調べる */
    for (int currentNumber = 1; currentNumber <= Number; currentNumber++) {

        /* 3の倍数または5の倍数は合計に含めない */
        if (currentNumber % 3 == 0 || currentNumber % 5 == 0) {
            continue;
        }

        sum += currentNumber;
    }

    printf("%ld", sum);

    return 0;
}
