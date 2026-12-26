#include <stdio.h>

int ttt = 1000, tf = 1000, tt = 1000, th = 1000;   // global stock

void withdraw(int amount) {
    int rs2000, rs500, rs200, rs100;

    rs2000 = amount / 2000;
    if (rs2000 > ttt)
        rs2000 = ttt;
    ttt = ttt - rs2000;
    amount = amount - rs2000 * 2000;

    rs500 = amount / 500;
    if (rs500 > tf)
        rs500 = tf;
    tf = tf - rs500;
    amount = amount - rs500 * 500;

    rs200 = amount / 200;
    if (rs200 > tt)
        rs200 = tt;
    tt = tt - rs200;
    amount = amount - rs200 * 200;

    rs100 = amount / 100;
    if (rs100 > th)
        rs100 = th;
    th = th - rs100;
    amount = amount - rs100 * 100;

    if (amount > 0) {
        puts("Error: Transaction failed. Please try again!");
        ttt += rs2000;   // notes wapas stock mein
        tf += rs500;
        tt += rs200;
        th += rs100;
        return;
    }

    printf("2000 x %d\n", rs2000);
    printf("500 x %d\n", rs500);
    printf("200 x %d\n", rs200);
    printf("100 x %d\n", rs100);
    printf("Total notes: %d\n", rs2000 + rs500 + rs200 + rs100);
}

int main() {
    int amount;

    while (1) {
        printf("\nAmount dalo (band karne ke liye 0): ");
        if (scanf("%d", &amount) != 1 || amount == 0)
            break;

        if (amount < 0 || amount % 100 != 0) {
            puts("Sirf 100 ke multiple mein amount dalo");
            continue;
        }
        withdraw(amount);
    }

    printf("\nBache notes: 2000=%d, 500=%d, 200=%d, 100=%d\n", ttt, tf, tt, th);
    printf("Nikale notes: 2000=%d, 500=%d, 200=%d, 100=%d\n",
           1000 - ttt, 1000 - tf, 1000 - tt, 1000 - th);
    return 0;
}
