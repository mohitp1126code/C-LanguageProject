### ATM Cash Withdrawal System (C)

## About the Project
This project is a simple ATM Cash Withdrawal System developed using the C programming language. It allows users to withdraw money and automatically calculates the required currency notes based on the available ATM stock.

### Features
- Withdraw money using ₹2000, ₹500, ₹200, and ₹100 notes.
- Automatically calculates the required number of notes.
- Gives priority to higher denomination notes.
- Checks available ATM cash stock before completing a transaction.
- Restores the notes to ATM stock if a transaction fails.
- Updates the remaining note stock after successful withdrawals.
- Displays the total number of notes withdrawn.
- Displays the remaining and withdrawn notes when the program ends.
- Supports multiple withdrawal transactions.
- Accepts withdrawal amounts in multiples of ₹100.

### Concepts Used
- C Functions
- Global Variables
- Local Variables
- While Loop
- If-Else Statements
- Break and Continue
- Arithmetic Operators
- Modulus Operator
- Function Calling
- Stock Management

### How It Works
1. The user enters the withdrawal amount.
2. The program calculates notes in this order: ₹2000, ₹500, ₹200, and ₹100.
3. It checks whether the required notes are available.
4. If the transaction is successful, the ATM stock is updated.
5. If the transaction fails, the deducted notes are returned to the stock.
6. Enter `0` to exit and display the final stock report.

### Future Improvements
- [ ] Add better invalid input handling.
- [ ] Add ATM balance display.
- [ ] Add transaction history.
- [ ] Add a maximum withdrawal limit.
- [ ] Allow users to check available ATM cash stock.
