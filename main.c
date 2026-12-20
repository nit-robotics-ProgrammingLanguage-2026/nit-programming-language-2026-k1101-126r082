
#include <stdio.h>

int main(void)
{
    int limit;
    unsigned char composite[100001] = {0};
    int prime_count = 0;

    if (scanf("%d", &limit) != 1)
        return 0;

    if (limit < 2 || limit > 100000)
    {
        printf("0\n");
        return 0;
    }

    // 素数の倍数を順番に除外する
    for (int prime = 2; prime <= limit / prime; prime++)
    {
        if (composite[prime] == 0)
        {
            for (int multiple = prime * prime;
                 multiple <= limit;
                 multiple += prime)
            {
                composite[multiple] = 1;
            }
        }
    }

    // 除外されていない整数を数える
    for (int number = 2; number <= limit; number++)
    {
        if (composite[number] == 0)
            prime_count++;
    }

    printf("%d\n", prime_count);
    return 0;
}
