/*Bank Transactions with Withdrawal Limits and Account Locking
A bank processes a sequence of deposit and withdrawal requests for one account.

Write a C program that processes all transactions in their input order using the following rules.

Initial conditions
The initial balance is provided as input.
The account starts unlocked.
The total amount successfully withdrawn starts at 0.
The consecutive failed-withdrawal count starts at 0.
Transaction types
D amount — deposit money.
W amount — withdraw money.
All amounts are positive integers.

Deposit rules
If the account is unlocked:

Add the amount to the balance.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
Withdrawal rules
If the account is unlocked, evaluate a withdrawal in this exact order:







For a successful withdrawal:

Deduct the amount from the balance.
Add the amount to the total successfully withdrawn.
Count the transaction as successful.
Reset the consecutive failed-withdrawal count to 0.
For a failed withdrawal:

Do not change the balance or total withdrawn.
Count the transaction as failed.
Increase the consecutive failed-withdrawal count by 1.
Account-locking rule
After three consecutive failed withdrawals, the account becomes permanently locked.

Once locked:

Ignore every remaining transaction, including deposits.
Count each remaining transaction as ignored.
Do not change the balance.
The third failed withdrawal is counted as failed, not ignored.





Sample input

12000

8

W 5000

W 4000

W 2000

D 1000

W 150

W 6000

W 2000

D 500



Final Balance: 4000
Total Withdrawn: 9000
Successful: 3
Failed: 4
Ignored: 1
Account: LOCKED
c */
#include <stdio.h>
int main(void)
{
    int balance, transactions;
    int totalWithdrawn = 0;
    int successful = 0;
    int failed = 0;
    int ignored = 0;
    int consecutiveFailures = 0;
    int locked = 0;
    scanf("%d", &balance);
    scanf("%d", &transactions);
    for (int i = 0; i < transactions; i++)
    {
        char type;
        int amount;
        /* The space before %c skips whitespace and newlines. */
        scanf(" %c %d", &type, &amount);
        if (locked == 1)
        {
            ignored++;
        }
        else
        {
            if (type == 'D')
            {
                balance += amount;
                successful++;
                consecutiveFailures = 0;
            }
            else
            {
                /* Input guarantees that the other type is W. */
                int withdrawalAllowed = 0;
                if (amount % 100 == 0)
                {
                    if (amount <= 5000)
                    {
                        if (totalWithdrawn + amount <= 10000)
                        {
                            if (balance - amount >= 1000)
                            {
                                withdrawalAllowed = 1;
                            }
                        }
                    }
                }
                if (withdrawalAllowed == 1)
                {
                    balance -= amount;
                    totalWithdrawn += amount;
                    successful++;
                    consecutiveFailures = 0;
                }
                else
                {
                    failed++;
                    consecutiveFailures++;
                    if (consecutiveFailures == 3)
                    {
                        locked = 1;
                    }
                }
            }
        }
    }
    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", totalWithdrawn);
    printf("Successful: %d\n", successful);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    if (locked == 1)
    {
        printf("Account: LOCKED\n");
    }
    else
    {
        printf("Account: ACTIVE\n");
    }
    return 0;
}
