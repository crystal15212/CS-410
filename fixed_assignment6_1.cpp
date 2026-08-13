#include <iostream>
#include <string>  // FIXED: Included to support managed dynamic heap memory containers
#include <iomanip> // FIXED: Included to handle stream manipulators if necessary

void DisplayMenu() {
    std::cout << "- 1)Add -" << std::endl;
    std::cout << "- 2)Subtract -" << std::endl;
    std::cout << "- 3)Multiply -" << std::endl;
    std::cout << "- 4)Exit -" << std::endl;
    std::cout << "----------------" << std::endl;
    std::cout << "- 1)Add -" << std::endl;
}

int main() {
    // -------------------------------------------------------------------------
    // SECURITY REMEDIATION #1: Managed Container Migration
    // -------------------------------------------------------------------------
    // FIX IMPLEMENTATION: Replaced the fixed-size 32-byte 'char' array with a 
    // type-safe 'std::string'. This shifts the buffer allocation away from 
    // the sensitive execution stack framework and onto the heap. 
    // -------------------------------------------------------------------------
    std::string secureUserInput;

    DisplayMenu();
    std::cout << "\nEnter selection or calculation arguments: ";

    // -------------------------------------------------------------------------
    // SECURITY REMEDIATION #2: Boundary Enforced Line Extraction
    // -------------------------------------------------------------------------
    // FIX IMPLEMENTATION: Replaced the unconstrained 'std::cin >>' extraction with 
    // 'std::getline'. This reads up to a newline character safely. Because it pipes 
    // directly into a dynamic string container, it resizes securely at runtime. 
    // Data cannot spill into adjacent stack regions, resolving the buffer overflow.
    // -------------------------------------------------------------------------
    if (std::getline(std::cin, secureUserInput)) {
        std::cout << "Processing menu request securely: " << secureUserInput << std::endl;
    }

    return 0;
}
