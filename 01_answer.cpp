#include <iostream>
#include <string>
using namespace std;

/* -------- Movie Class -------- */
class Movie {
public:
    string title;
    string genre;
    int releasedYear;
};

/* -------- BankAccount Class -------- */
class BankAccount {
private:
    int accountNumber;
    double balance;
    string ownerName;

public:
    // Setter function (Encapsulation)
    void setDetails(int accNo, string name, double bal) {
        accountNumber = accNo;
        ownerName = name;
        balance = bal;
    }

    // Getter functions
    int getAccountNumber() {
        return accountNumber;
    }

    string getOwnerName() {
        return ownerName;
    }

    double getBalance() {
        return balance;
    }
};

int main() {

    /* ---- Movie Objects using Array ---- */
    Movie movies[2];

    movies[0].title = "Inception";
    movies[0].genre = "Sci-Fi";
    movies[0].releasedYear = 2010;

    movies[1].title = "3 Idiots";
    movies[1].genre = "Drama";
    movies[1].releasedYear = 2009;

    cout << "Movie Details:\n";
    for (int i = 0; i < 2; i++) {
        cout << "\nMovie " << i + 1 << endl;
        cout << "Title: " << movies[i].title << endl;
        cout << "Genre: " << movies[i].genre << endl;
        cout << "Release Year: " << movies[i].releasedYear << endl;
    }

    /* ---- BankAccount Object (Encapsulation) ---- */
    BankAccount acc;
    acc.setDetails(1001, "Ankita", 5000);

    cout << "\nBank Account Details:\n";
    cout << "Account Number: " << acc.getAccountNumber() << endl;
    cout << "Owner Name: " << acc.getOwnerName() << endl;
    cout << "Balance: " << acc.getBalance() << endl;

    return 0;
}
