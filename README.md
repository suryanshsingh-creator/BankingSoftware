# BankingSoftware
Here, I've made a  banking software that helps a customer to easily use the facilities offered by the bank. 
A simple, console-based banking application that allows users to manage multiple bank accounts. This project demonstrates core C++ concepts like arrays, parallel arrays, functions, loops, and input validation. 

Features:
Check Balance: Look up the current balance using a specific account number.
Deposit Money: Add funds to a verified account with a confirmation step.
Withdraw Money: Deduct funds after checking for sufficient balance and user confirmation.
Input Validation: Handles invalid account numbers and prevents negative transactions.
Formatted Output: Uses <iomanip> to ensure currency is always displayed with two decimal places.

Technical Logic: The program manages data using Parallel Arrays. This means the data at account_numbers[i] corresponds directly to the data at balances[i].

Key Components:
findAccountIndex(): A helper function that performs a linear search through the account_numbers array to find the correct index for transactions.
std::fixed & std::setprecision(2): Used to format the double balance values into a standard currency format (e.g., $100.00).
Input Buffer Clearing: Uses cin.clear() and fflush(stdin) to prevent the program from crashing or looping infinitely if a user enters a character instead of a number. 

How to RunPrerequisites: Ensure you have a C++ compiler installed (like GCC/G++ or Clang).Compile:Bashg++ banking_system.cpp -o banking_system
Execute:Bash./banking_system

Usage Note the system comes pre-loaded with three account numbers for testing:100120023003Any other account number entered will result in an "Account not found" error.

We currently do not support manual entry of data such as name and account number(work on progress).
