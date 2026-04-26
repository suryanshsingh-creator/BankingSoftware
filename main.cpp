
#include <iostream>
#include <iomanip>       
using namespace std;

// We'll support exactly 3 accounts for this exercise.
const int NUM_ACCOUNTS = 3;

void showBalance(long account_numbers[], double balances[], int size);
void depositMoney(long account_numbers[], double balances[], int size);
void withdrawMoney(long account_numbers[], double balances[], int size);

int findAccountIndex(const long account_numbers[], int size, long acct){
  for(int i = 0; i < size; ++i){
    if(account_numbers[i] == acct) return i;
  }
  return -1; // not found
}

int main(){

  // Predefined account numbers and their starting balances
  long account_numbers[NUM_ACCOUNTS] = {1001, 2002, 3003};
  double balances[NUM_ACCOUNTS] = {7652.66, 1200.00, 50.25};

  int choice;

  do{
    cout << "1 - Check Balance\n";
    cout << "2 - Deposit Money\n";
    cout << "3 - Withdraw Money\n";
    cout << "4 - Exit\n";
    cout << "*******************\n";
    cout << "Enter your choice: \n";
    cout << "*******************\n";
    cin >> choice;
    cin.clear();   //this resets any error flakes, when the std input fails to follow the input
    fflush(stdin); //clears the input buffer

    switch(choice){
      case 1:
        showBalance(account_numbers, balances, NUM_ACCOUNTS);
        break;
      case 2:
        depositMoney(account_numbers, balances, NUM_ACCOUNTS);
        break;
      case 3:
        withdrawMoney(account_numbers, balances, NUM_ACCOUNTS);
        break;
      case 4:
        cout << "Thank you for banking with us\n";
        cout << "*****************************************\n";
        break;
      default:
        cout << "Invalid choice, try again.\n";
    }

  } while(choice != 4);

  return 0;
}

//cout.setf(ios::fixed); cout.precision(2); is used to set the decimal numbers to 2 digits

void showBalance(long account_numbers[], double balances[], int size){
  long account_number;
  cout << "Enter account number: ";
  cin >> account_number;
  int idx = findAccountIndex(account_numbers, size, account_number);
  if(idx == -1){
    cout << "Account number " << account_number << " not found.\n";
    return;
  }
  cout.setf(ios::fixed); cout.precision(2);
  cout << "Account " << account_number << " balance: $" << balances[idx] << endl;
}


void depositMoney(long account_numbers[], double balances[], int size){
  double deposit;
  long account_number;
  int confirm;

  cout << "Enter your account number: ";
  cin >> account_number;
  int idx = findAccountIndex(account_numbers, size, account_number);
  if(idx == -1){
    cout << "Account number " << account_number << " not found.\n";
    return;
  }

  cout << "Enter the money you want to deposit: ";
  cin >> deposit;
  if(deposit <= 0){
    cout << "Deposit must be positive. Transaction cancelled.\n";
    return;
  }

  cout.setf(ios::fixed); cout.precision(2);
  cout << "You're depositing $" << deposit << " in account number: " << account_number << endl;
  cout << "Press 1 to confirm: ";
  cin >> confirm;
  if (confirm == 1){
    balances[idx] += deposit; // update the correct account balance
    cout << "Your money has been deposited.\n";
    cout << "Updated ";
    cout << "Account " << account_number << " balance: $" << balances[idx] << endl;
  }
  else{
    cout<<"*****transaction cancelled*****\n";
  }
}


void withdrawMoney(long account_numbers[], double balances[], int size){
  long account_number;
  double withdraw;
  int confirm;

  cout << "Enter your account number: ";
  cin >> account_number;
  int idx = findAccountIndex(account_numbers, size, account_number);
  if(idx == -1){
    cout << "Account number " << account_number << " not found.\n";
    return;
  }

  cout << "Enter the money you want to withdraw: ";
  cin >> withdraw;
  if(withdraw <= 0){
    cout << "Withdrawal must be positive. Transaction cancelled.\n";
    return;
  }

  cout.setf(ios::fixed); cout.precision(2);
  cout << "You are withdrawing $" << withdraw << " from account number " << account_number << endl;
  cout << "Press 1 to confirm: ";
  cin >> confirm;

  if(confirm == 1){
    if(withdraw > balances[idx]){
      cout << "Insufficient funds!!!   ******Transaction cancelled******\n";
    }
    else{
      cout << "Here is your $" << withdraw << "\n";
      balances[idx] -= withdraw;
      cout << "Updated ";
      cout << "Account " << account_number << " balance: $" << balances[idx] << endl;
    }
  }
  else{
    cout<<"*****transaction cancelled*****\n";
  }
}
