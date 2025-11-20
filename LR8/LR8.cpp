//З клавіатури ввести дійсне число.Округлити його значення до ближчого
//цілого.Надрукувати усі прості дільники отриманого цілого числа, вказавши
//кількість їхніх повторень.Приклад: 6599,54 = 6600 = 2*2*2*3*5*5*11.

#include <stdio.h>
#define  ROUND(z) (z > 0 ? (int)(z +0.5) : (int)(z -0.5))
#define ABS(x) (x < 0 ? -x : x)

int main()
{
    double num;
    int rounded;
    printf("Enter a real number: ");
    if (scanf_s("%lf", &num) == 0) {
        printf("Input error, restart program");
        return 1;
    }
    if (num == 0) { // особливий випадок для нуля
        printf("0->0=no prime divisors");
        return 0;
    }
    rounded = ROUND(num); // округлення
    (rounded < 0) ? printf("%.02f->%d=-1", num, rounded), rounded = -rounded : printf("%.02f->%d=1", num, rounded); // обробка випадку округлення до нуля
    //rounded = ABS(rounded); // робота з модулем числа
    int i = 2; //дільник
    // пошук простих дільників
    while (rounded != 1) {
        if (rounded % i == 0) {
            rounded /= i;
            printf("*%d", i);
        }
        else i++;

    }

    return 0;
}