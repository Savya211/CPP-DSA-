#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include <cmath>

using namespace std;

class Game {
public:
    virtual void play() = 0;
};

class GuessingNumber : public Game {
public:
    void play() override {
        int number, guess, attempts = 0, range;
        int difficulty;

        cout << "Select Difficulty Level:\n1. Easy (1-50)\n2. Medium (1-100)\n3. Hard (1-500)\nChoose: ";
        cin >> difficulty;

        switch (difficulty) {
            case 1:
                range = 50;
                break;
            case 2:
                range = 100;
                break;
            case 3:
                range = 500;
                break;
            default:
                cout << "Invalid choice! Defaulting to Easy." << endl;
                range = 50;
        }

        cout << "\nWelcome to the Guessing Number Game!" << endl;
        cout << "Guess a number between 1 and " << range << ": ";
        srand(time(0));
        number = rand() % range + 1;
        do {
            cin >> guess;
            attempts++;
            if (guess < number)
                cout << "Too low, try again!" << endl;
            else if (guess > number)
                cout << "Too high, try again!" << endl;
        } while (guess != number);
        cout << "\nCongratulations! You guessed the number in " << attempts << " attempts." << endl;
    }
};

class RockPaperScissors : public Game {
public:
    void play() override {
        char userChoice, compChoice;
        char choices[] = {'R', 'P', 'S'};
        srand(time(NULL));
        compChoice = choices[rand() % 3];
        cout << "\nWelcome to Rock Paper Scissors!" << endl;
        cout << "Choose Rock (R), Paper (P), or Scissors (S): ";
        cin >> userChoice;
        if (userChoice == compChoice) {
            cout << "It's a tie!" << endl;
        } else if ((userChoice == 'P' && compChoice == 'R') ||
                   (userChoice == 'S' && compChoice == 'P') ||
                   (userChoice == 'R' && compChoice == 'S')) {
            cout << "You win!" << endl;
        } else {
            cout << "You lose!" << endl;
        }
        cout << "Computer choice: " << compChoice << endl;
    }
};

class DiceGame : public Game {
public:
    void play() override {
        srand(time(0));
        cout << "\nWelcome to the Dice Game!" << endl;
        int userRoll = rand() % 6 + 1;
        int compRoll = rand() % 6 + 1;
        cout << "\nYou rolled a " << userRoll << endl;
        cout << "Computer rolled a " << compRoll << endl;
        if (userRoll == compRoll) {
            cout << "It's a tie!" << endl;
        } else if (userRoll > compRoll) {
            cout << "You win!" << endl;
        } else {
            cout << "You lose!" << endl;
        }
    }
};

class BankAccount {
private:
    string name;
    double balance;
    string transactionHistory[100];
    int transactionCount;

public:
    BankAccount(string n, double b) : name(n), balance(b), transactionCount(0) {}

    void deposit(double amount) {
        if (amount <= 0) {
            cout << "Invalid deposit amount!" << endl;
            return;
        }
        balance += amount;
        transactionHistory[transactionCount++] = "Deposit: $" + to_string(amount);
        cout << "Deposited $" << amount << " successfully." << endl;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            cout << "Insufficient funds!" << endl;
        } else if (amount <= 0) {
            cout << "Invalid withdrawal amount!" << endl;
        } else {
            balance -= amount;
            transactionHistory[transactionCount++] = "Withdraw: $" + to_string(amount);
            cout << "Withdrew $" << amount << " successfully." << endl;
        }
    }

    void checkBalance() const {
        cout << "Current balance: $" << balance << endl;
    }

    void showTransactionHistory() const {
        for (int i = 0; i < transactionCount; i++) {
            cout << transactionHistory[i] << endl;
        }
    }
};

class Calculator {
    private:
        double toRadians(double degrees) const {
            return degrees * M_PI / 180.0;
        }
    
        double normalizeAngle(double degrees) const {
            return fmod((fmod(degrees, 360) + 360), 360);
        }
    
        double handleExactTrigValues(double degrees, char op) const {
            if (op == 'c') {
                if (degrees == 90 || degrees == 270) return 0.0;
                if (degrees == 0 || degrees == 360) return 1.0;
                if (degrees == 180) return -1.0;
            } else if (op == 's') {
                if (degrees == 0 || degrees == 360) return 0.0;
                if (degrees == 90) return 1.0;
                if (degrees == 270) return -1.0;
            } else if (op == 't') {
                if (degrees == 0 || degrees == 360) return 0.0;
                if (degrees == 90 || degrees == 270) {
                    cout << "tan(" << degrees << "°) is undefined." << endl;
                    return NAN;
                }
            }
            return NAN;
        }
    
    public:
        void calculate() {
            double num1, num2;
            char op;
    
            cout << "Enter an operation (e.g., 45 s for sin or 54 + 89): ";
            cin >> num1 >> op;
    
            if (op == 's' || op == 'c' || op == 't') {
                num1 = normalizeAngle(num1);
                double exactValue = handleExactTrigValues(num1, op);
                if (!isnan(exactValue)) {
                    cout << op << "(" << num1 << "°) = " << exactValue << endl;
                    return;
                }
    
                double radians = toRadians(num1);
                switch (op) {
                    case 's':
                        cout << "sin(" << num1 << "°) = " << sin(radians) << endl;
                        break;
                    case 'c':
                        cout << "cos(" << num1 << "°) = " << cos(radians) << endl;
                        break;
                    case 't':
                        cout << "tan(" << num1 << "°) = " << tan(radians) << endl;
                        break;
                    default:
                        cout << "Invalid operator!" << endl;
                }
            } else {
                cin >> num2;
                switch (op) {
                    case '+':
                        cout << num1 << " + " << num2 << " = " << num1 + num2 << endl;
                        break;
                    case '-':
                        cout << num1 << " - " << num2 << " = " << num1 - num2 << endl;
                        break;
                    case '*':
                        cout << num1 << " * " << num2 << " = " << num1 * num2 << endl;
                        break;
                    case '/':
                        if (num2 != 0) {
                            cout << num1 << " / " << num2 << " = " << num1 / num2 << endl;
                        } else {
                            cout << "Error: Division by zero is not allowed." << endl;
                        }
                        break;
                    case '^':
                        cout << num1 << " ^ " << num2 << " = " << pow(num1, num2) << endl;
                        break;
                    default:
                        cout << "Invalid operator!" << endl;
                }
            }
        }
    };

class AttendanceCalculator {
    private:
        int totalLectures;
        int attendedLectures;
        int totalLabs;
        int attendedLabs;
        double eligibilityThreshold;
    
    public:
        AttendanceCalculator() : totalLectures(0), attendedLectures(0), totalLabs(0), attendedLabs(0), eligibilityThreshold(75.0) {}
    
        void markAttendance() {
            int lectures, attendedLec, labs, attendedLab;
    
            cout << "Enter total lectures conducted: ";
            cin >> lectures;
            cout << "Enter lectures attended: ";
            cin >> attendedLec;
    
            cout << "Enter total labs conducted: ";
            cin >> labs;
            cout << "Enter labs attended: ";
            cin >> attendedLab;
    
            if (lectures < 0 || attendedLec < 0 || labs < 0 || attendedLab < 0) {
                cout << "Invalid input! Values cannot be negative." << endl;
                return;
            }
    
            totalLectures += lectures;
            attendedLectures += attendedLec;
            totalLabs += labs;
            attendedLabs += attendedLab;
    
            cout << "Attendance marked successfully!" << endl;
        }
    
        void calculateAttendance() const {
            if (totalLectures == 0 && totalLabs == 0) {
                cout << "No attendance data available to calculate." << endl;
                return;
            }
    
            double lecturePercentage = (totalLectures == 0) ? 0 : (static_cast<double>(attendedLectures) / totalLectures) * 100;
            double labPercentage = (totalLabs == 0) ? 0 : (static_cast<double>(attendedLabs) / totalLabs) * 100;
            double overallPercentage = (totalLectures + totalLabs == 0) ? 0
                                       : (static_cast<double>(attendedLectures + attendedLabs) / (totalLectures + totalLabs)) * 100;
    
            cout << "\nAttendance Report:" << endl;
            cout << "Lecture Attendance: " << lecturePercentage << "%" << endl;
            cout << "Lab Attendance: " << labPercentage << "%" << endl;
            cout << "Overall Attendance: " << overallPercentage << "%" << endl;
    
            if (overallPercentage >= eligibilityThreshold) {
                cout << "Status: Eligible for exam." << endl;
            } else {
                cout << "Status: Not eligible for exam." << endl;
            }
        }
    
        void resetAttendance() {
            totalLectures = 0;
            attendedLectures = 0;
            totalLabs = 0;
            attendedLabs = 0;
            cout << "Attendance data has been reset." << endl;
        }
    
        void setEligibilityThreshold() {
            cout << "Enter the new eligibility threshold percentage: ";
            cin >> eligibilityThreshold;
            if (eligibilityThreshold < 0 || eligibilityThreshold > 100) {
                cout << "Invalid threshold! Setting to default (75%)." << endl;
                eligibilityThreshold = 75.0;
            } else {
                cout << "Eligibility threshold updated to " << eligibilityThreshold << "%" << endl;
            }
        }
    };

class GameInterface {
private:
    GuessingNumber guessingNumber;
    RockPaperScissors rockPaperScissors;
    DiceGame diceGame;

public:
    void playGame(int choice) {
        switch (choice) {
            case 1:
                guessingNumber.play();
                break;
            case 2:
                rockPaperScissors.play();
                break;
            case 3:
                diceGame.play();
                break;
            default:
                cout << "Invalid game choice!" << endl;
        }
    }
};

int main() {
    srand(time(0));
    
    BankAccount bank("Savya Modi", 0);
    Calculator calc;
    AttendanceCalculator attendanceCalc;
    GameInterface gameInterface;

    int choice;
    while (true) {
        cout << "\nMain Menu:\n1. Bank Management\n2. Calculator\n3. Attendance Calculator\n4. Games\n5. Exit\nChoose an option: ";
        cin >> choice;

        if (choice == 5) {
            cout << "Exiting program." << endl;
            break;
        }

        switch (choice) {
            case 1: {
                int action;
                cout << "Enter \n1. Deposit money \n2. Withdraw money \n3. Check your balance \n4. check transaction history: " << endl;
                cin >> action;
                if (action == 1) {
                    double amount;
                    cout << "Enter amount to deposit: ";
                    cin >> amount;
                    bank.deposit(amount);
                } else if (action == 2) {
                    double amount;
                    cout << "Enter amount to withdraw: ";
                    cin >> amount;
                    bank.withdraw(amount);
                } else if (action == 3) {
                    bank.checkBalance();
                } else if (action == 4) {
                    bank.showTransactionHistory();
                } else {
                    cout << "Invalid action!" << endl;
                }
                break;
            }

            case 2: {
                calc.calculate();
                break;
            }
            
            case 3: {
                int attendanceAction;
                cout << "Enter: \n1. Mark attendance \n2. Calculate attendance \n3. Reset attendance \n4. Set eligibility threshold" << endl;
                cin >> attendanceAction;
                if (attendanceAction == 1) {
                    attendanceCalc.markAttendance();
                } else if (attendanceAction == 2) {
                    attendanceCalc.calculateAttendance();
                } else if (attendanceAction == 3) {
                    attendanceCalc.resetAttendance();
                } else if (attendanceAction == 4) {
                    attendanceCalc.setEligibilityThreshold();
                } else {
                    cout << "Invalid choice!" << endl;
                }
                break;
            }

            case 4: {
                int gameChoice;
                cout << "\nGame Menu:\n1. Guessing Number\n2. Rock Paper Scissors\n3. Dice Game\nChoose a game: ";
                cin >> gameChoice;
                gameInterface.playGame(gameChoice);
                break;
            }
            
            case 5: {
                cout << "Exiting program." << endl;
                return 0;
            }

            default: {
                cout << "Invalid choice!" << endl;
            }
        }
    }

    return 0;
}