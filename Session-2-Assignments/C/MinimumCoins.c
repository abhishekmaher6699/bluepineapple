#include <stdio.h>
#include <limits.h>



int memo[100];

int min(int a, int b)
{
    return a < b ? a : b;
}

int coinChange(int coins[], int n, int amount)
{
    if (amount == 0)
        return 0;

    if (amount < 0)
        return INT_MAX;

    if (memo[amount] != -1)
        return memo[amount];

    int ans = INT_MAX;

    for (int i = 0; i < n; i++) {
        int result = coinChange(coins, n, amount - coins[i]);

        if (result != INT_MAX) {
            ans = min(ans, result + 1);
        }
    }

    memo[amount] = ans;

    return ans;
}

int main()
{
    int coins[] = {1, 2, 5};
    int n = 3;
    int amount = 11;

    for (int i = 0; i < 100; i++) {
        memo[i] = -1;
    }

    int result = coinChange(coins, n, amount);

    if (result == INT_MAX)
        printf("Not possible\n");
    else
        printf("Minimum coins: %d\n", result);

}
