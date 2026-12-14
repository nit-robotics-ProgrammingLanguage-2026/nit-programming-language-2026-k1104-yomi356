
#include <stdio.h>

// 2つの整数を交換する関数
void swap_numbers(int *first_number, int *second_number)
{
    int temporary_number = *first_number;
    *first_number = *second_number;
    *second_number = temporary_number;
}

int main(void)
{
    int number_count;
    int numbers[100];
    int current_index;
    int search_index;
    int minimum_index;

    // 整数の個数を入力する
    if (scanf("%d", &number_count) != 1)
    {
        return 0;
    }

    // 整数を配列に入力する
    for (current_index = 0;
         current_index < number_count;
         current_index++)
    {
        if (scanf("%d", &numbers[current_index]) != 1)
        {
            return 0;
        }
    }

    // 選択ソートで整数を小さい順に並べ替える
    for (current_index = 0;
         current_index < number_count - 1;
         current_index++)
    {
        minimum_index = current_index;

        for (search_index = current_index + 1;
             search_index < number_count;
             search_index++)
        {
            if (numbers[search_index] < numbers[minimum_index])
            {
                minimum_index = search_index;
            }
        }

        // 最小値の位置が異なる場合、値を交換する
        if (minimum_index != current_index)
        {
            swap_numbers(
                &numbers[current_index],
                &numbers[minimum_index]
            );
        }
    }

    // 並べ替えた結果をカンマ区切りで表示する
    for (current_index = 0;
         current_index < number_count;
         current_index++)
    {
        printf("%d", numbers[current_index]);

        if (current_index < number_count - 1)
        {
            printf(",");
        }
    }

    printf("\n");

    return 0;
}
