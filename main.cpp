#include <iostream>
using namespace std;

//                Problem 5

// double Balance = 500;
//
// double deposit(double a, double b) {
//     return a + b;
// }
// double withdraw(double a, double b) {
//     if (a > b) {
//         return a - b;
//     }
//      if (a < b) {
//         cout << "Not enough money" << endl;
//     }
// }
// void CheckBalance() {
//     cout << "Balance is " << Balance << endl;
// }
// int main() {
//     double depositAmount, withdrawAmount;
//     int menu;
//     do {
//         cout << "Welcome to our bank!. To deposit, enter 1. To withdraw, enter 2. To check Balance, press 3, or press 4 to exist: " << endl;
//         cin >> menu;
//         switch (menu) {
//             case 1:
//                 cout << "Enter the amount you want to deposit: "; cin >> depositAmount; cout << "Successfully deposited. The amount of money in your account is " << deposit(Balance, depositAmount) << endl;
//                 break;
//             case 2:
//                 cout << "Enter the amount you want to withdraw: "; cin >> withdrawAmount; cout << "Successfully withdrawn. The amount of money left in your account is " << withdraw(Balance, withdrawAmount) << endl;
//                 break;
//             case 3:
//                 CheckBalance();
//                 break;
//             case 4:
//                 cout << "Thank you for using our bank!" << endl;
//                 break;
//
//
//
//
//         }
//     }while (menu != 4);
// }

//                               Problem 6

// double CalculateTotal(int price, int tickets) {
//     return price * tickets;
// }
//
// int main() {
//     int choice, tickets;
//     char again;
//     double total = 0;
//     do {
//         cout << " Welcome. To watch Avengers 1, enter1. To watch Avengers 2, enter 2. To watch Avengers 3, enter 3: " << endl;
//         cin >> choice;
//
//         cout << "Enter the number of tickets: ";
//         cin >> tickets;
//         switch (choice) {
//             case 1:
//                 total = CalculateTotal(8, tickets);
//                 cout << "The total is: " << total << endl;
//                 break;
//             case 2:
//                 total = CalculateTotal(10, tickets);
//                 cout << "The total is: " << total << endl;
//                 break;
//             case 3:
//                 total = CalculateTotal(12, tickets);
//                 cout << "The total is: " << total << endl;
//                 break;
//             default:
//                 cout << "Invalid Choice!" << endl;
//         }
//         cout << "Do you want to continue? (Y/N) ";
//         cin >> again;
//     } while (again == 'Y' || again == 'y');
//     cout << "Thank you for using our system!" << endl;
//     return 0;
// }






































