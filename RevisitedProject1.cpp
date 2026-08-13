#include <iostream>
#include <string>
#include <limits> // Added to use std::numeric_limits for clearing input streams

// Global variables tracking state
std::string name1 = "Bob Jones";
std::string name2 = "Sarah Davis";
std::string name3 = "Amy Friendly";
std::string name4 = "Johnny Smith";
std::string name5 = "Carol Spears";

int num1 = 1; 
int num2 = 2;
int num3 = 1;
int num4 = 1;
int num5 = 2;

std::string username;
std::string password;
int answer;
int changechoice;
int newservice;

// Matching assembly function signatures
int CheckUserPermissionAccess(); 
void DisplayInfo();
void ChangeCustomerChoice();

int main() {
    // --- MANDATORY CUSTOM OUTPUT STATEMENT ---
    std::cout << "========================================================\n";
    std::cout << "  SNHU INVESTMENTS - CLIENT MANAGEMENT CONSOLE\n";
    std::cout << "  Cloud Migration Proficiency Test\n";
    std::cout << "  Created by: Crystal Sears\n";
    std::cout << "========================================================\n\n";
    
    // Main authentication loop
    int accessStatus = CheckUserPermissionAccess();
    while (accessStatus != 1) {
        std::cout << "Invalid Password. Please try again" << std::endl;
        accessStatus = CheckUserPermissionAccess();
    }

    // The core program loop menu
    while (true) {
        std::cout << "Hello! Welcome to our Investment Company" << std::endl;
        std::cout << "What would you like to do?" << std::endl;
        std::cout << "DISPLAY the client list (enter 1)" << std::endl;
        std::cout << "CHANGE a client's choice (enter 2)" << std::endl;
        std::cout << "Exit the program.. (enter 3)" << std::endl;
        std::cout << "You chose ";
        
        std::cin >> answer;

        /* 
         * FIX FOR INPUT VALIDATION AND STREAM CORRUPTION VULNERABILITY:
         * If the user enters a non-numeric character (like a letter), std::cin will fail.
         * Without this check, the loop spins infinitely and locks up the system (Denial of Service).
         * We check if std::cin failed, reset its error flags, and empty the bad data.
         */
        if (std::cin.fail()) {
            std::cin.clear(); // Clear the error flags so std::cin can work again
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Throw away bad data in buffer
            std::cout << "Invalid selection. Please enter a valid number (1, 2, or 3).\n\n";
            continue; // Skip the rest of the loop and show the menu again
        }

        std::cout << answer << std::endl; 

        // Route choices
        if (answer == 1) {
            DisplayInfo();
        } 
        else if (answer == 2) {
            /* 
             * FIX FOR MISSING ACCESS CONTROL AND PRIVILEGE ESCALATION VULNERABILITY:
             * Previously, any authenticated user could run ChangeCustomerChoice().
             * We add an access check directly inside the main router logic.
             * Only the dedicated admin account ("crystal_admin") can pass this check.
             */
            if (username == "crystal_admin") {
                ChangeCustomerChoice();
            } else {
                std::cout << "ACCESS DENIED: Your user role does not have permission to change data.\n\n";
            }
        }
        else if (answer == 3) {
            std::cout << "Exiting system. Goodbye!" << std::endl;
            break; 
        }
        /* 
         * SECURITY ADDITION: Explicit handling for out-of-range menu selections.
         * This alerts the user instead of letting invalid choices fail silently.
         */
        else {
            std::cout << "Invalid menu choice. Please select 1, 2, or 3.\n\n";
        }
    }

    return 0; 
}

// Handles user login tracking stack frame structures
int CheckUserPermissionAccess() {
    std::string inputPassword; 

    std::cout << "Enter your username: ";
    std::cin >> username;
    std::cout << "Enter your password: ";
    std::cin >> inputPassword;

    int isMatch = inputPassword.compare("password"); 
    
    int returnStatus;
    if (isMatch == 0) {
        returnStatus = 1; 
    } else {
        returnStatus = 2; 
    }

    return returnStatus; 
}

// Starts displaying your client names and numbers
void DisplayInfo() {
    std::cout << "  Client's Name    Service Selected (1 = Brokerage, 2 = Retirement)" << std::endl;
    std::cout << "  " << name1 << " selected option " << num1 << std::endl;
    std::cout << "  " << name2 << " selected option " << num2 << std::endl;
    std::cout << "  " << name3 << " selected option " << num3 << std::endl;
    std::cout << "  " << name4 << " selected option " << num4 << std::endl;
    std::cout << "  " << name5 << " selected option " << num5 << std::endl;
}

// Modifies a client's service option
void ChangeCustomerChoice() {
    std::cout << "Enter the number of the client that you wish to change" << std::endl;
    std::cin >> changechoice;

    std::cout << "Please enter the client's new service choice (1 = Brokerage, 2 = Retirement)" << std::endl;
    std::cin >> newservice;

    if (newservice == 1 || newservice == 2) {
        if (changechoice == 1) num1 = newservice;
        else if (changechoice == 2) num2 = newservice;
        else if (changechoice == 3) num3 = newservice;
        else if (changechoice == 4) num4 = newservice;
        else if (changechoice == 5) num5 = newservice;
    }
}
