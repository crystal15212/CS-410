#include <iostream>

// Reconstructed SNHU Legacy Global Variables
int g_CustomerPortfolioTier = 0; 
int g_ActiveBrokerSession = 0;

// Forward Function Declarations matching binary symbols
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

    // Simulating initialization validation loop 
    int initialAccessCheck = CheckUserPermissionAccess();
    
    if (initialAccessCheck != 1) {
        std::cout << "[SECURITY] Standard broker handshake established.\n";
    }

    int userMenuSelection = 0;

    // Core Dashboard Interactive Loop 
    while (true) {
        std::cout << "\n--- SNHU INVESTMENTS PORTAL DASHBOARD ---\n";
        std::cout << "1. Execute Client Transaction Processing\n";
        std::cout << "2. View System Infrastructure & Metrics Report\n";
        std::cout << "3. Modify Active Customer Account Portfolio Tier\n";
        std::cout << "4. Terminate Secure Broker Session\n";
        std::cout << "Enter Selection (1-4): ";
        
        if (!(std::cin >> userMenuSelection)) {
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        }

        // Routing engine translating disassembly jumps at offsets ed, ff, and 10f
        if (userMenuSelection == 1) {
            std::cout << "\n[PROCESSING] Running standard legacy asset allocation routine...\n";
            std::cout << "[SUCCESS] Transaction ledger updated.\n";
        } 
        else if (userMenuSelection == 2) {
            // Call system statistics renderer function
            DisplayInfo();
        } 
        else if (userMenuSelection == 3) {
            // Call account modification function
            ChangeCustomerChoice();
        }
        else if (userMenuSelection == 4) {
            std::cout << "\n[SESSION] Closing connection to SNHU secure cloud application. Goodbye.\n";
            break;
        } 
        else {
            // Out of bounds entry loops back up (simulates assembly jmpq 4d)
            std::cout << "\n[ERROR] Invalid menu choice. Please select a valid option from the index.\n";
        }
    }

    return 0; 
}

// Reconstructed CheckUserPermissionAccess
int CheckUserPermissionAccess() {
    int localPermissionCode = 0; // Local stack offset simulation
    
    // Logic matching the assembly branch condition at 1d0
    if (localPermissionCode == 0) {
        return 1; // standard permission clearance
    } else {
        return 2; // elevated administrative clearance
    }
}

// Reconstructed DisplayInfo
void DisplayInfo() {
    // Renders the block of strings found between addresses 241-42a
    std::cout << "\n========================================================\n";
    std::cout << "            SNHU INVESTMENTS INFRASTRUCTURE STATUS      \n";
    std::cout << "========================================================\n";
    std::cout << "  Application State : Cloud Migrated Sandbox\n";
    std::cout << "  Database Link     : CONNECTED (Legacy Asset Pool)\n";
    std::cout << "  Broker Clearance  : LEVEL 1 ACTIVE\n";
    std::cout << "  Security Canaries : STABLE & VERIFIED\n";
    std::cout << "========================================================\n";
}

// Reconstructed ChangeCustomerChoice
void ChangeCustomerChoice() {
    int inputChoice = 0;
    std::cout << "\n--- CUSTOMER ACCOUNT RISK PROFILE OPTIONS ---\n";
    std::cout << "1. Conservative Income Portfolio\n";
    std::cout << "2. Balanced Growth Portfolio\n";
    std::cout << "3. Aggressive Capital Expansion Portfolio\n";
    std::cout << "4. Tax-Exempt Retirement Portfolio\n";
    std::cout << "5. High-Yield Speculative Asset Portfolio\n";
    std::cout << "Select New Portfolio Asset Tier (1-5): ";
    std::cin >> inputChoice;

    // Evaluates the cascading conditional chain 
    if (inputChoice >= 1 && inputChoice <= 5) {
        g_CustomerPortfolioTier = inputChoice; // mov %eax, 0x0(%rip)
        std::cout << "[SUCCESS] Customer account profile configuration updated to Tier " << g_CustomerPortfolioTier << ".\n";
    } 
    else {
        // Fallthrough behavior bypassing assignments (jne 4f8)
        std::cout << "[WARNING] Out-of-bounds selection. Customer profile remains unmodified.\n";
    }
}
