#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define ELEMENTS 50

// ANSI escape codes for colors
#define RESET "\033[0m"
#define RED "\033[31m"
#define GREEN "\033[32m"
#define YELLOW "\033[33m"
#define BLUE "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN "\033[36m"
#define WHITE "\033[37m"

// Function to display a welcome banner
void displayBanner() {
    printf("\n\n");
    printf(YELLOW "**************************************************************\n" RESET);
    printf(CYAN "                      MODERN PERIODIC TABLE                    \n" RESET);
    printf(YELLOW "**************************************************************\n" RESET);
    printf(GREEN "Discover the wonders of elements! Search by Name, Symbol, or Atomic Number.\n" RESET);
    printf(YELLOW "**************************************************************\n" RESET);
}

// Function to display element details with colors
void displayElement(int index) {
    // Element data stored in parallel arrays
    char *names[ELEMENTS] = {
        "Hydrogen", "Helium", "Lithium", "Beryllium", "Boron", "Carbon", "Nitrogen", "Oxygen", "Fluorine", "Neon",
        "Sodium", "Magnesium", "Aluminium", "Silicon", "Phosphorus", "Sulfur", "Chlorine", "Argon", "Potassium", "Calcium",
        "Scandium", "Titanium", "Vanadium", "Chromium", "Manganese", "Iron", "Cobalt", "Nickel", "Copper", "Zinc","Gallium",
        "Germanium", "Arsenic", "Selenium", "Bromine", "Krypton", "Strontium", "Rhodium", "Silver", "Cadmium", "Indium", "Tin", "Antimony"

    };
    char *symbols[ELEMENTS] = {
        "H", "He", "Li", "Be", "B", "C", "N", "O", "F", "Ne",
        "Na", "Mg", "Al", "Si", "P", "S", "Cl", "Ar", "K", "Ca",
        "Sc", "Ti", "V", "Cr", "Mn", "Fe", "Co", "Ni", "Cu", "Zn", "Ga",
        "Ge", "As", "Se", "Br", "Kr", "Sr", "Rh", "Ag", "Cd", "In", "Sn", "Sb"

    };
    int atomicNumbers[ELEMENTS] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50};
    float atomicMasses[ELEMENTS] = {1.008, 4.0026, 6.94, 9.0122, 10.81, 12.011, 14.007, 15.999, 18.998, 20.180,
                                    22.990, 24.305, 26.982, 28.085, 30.974, 32.06, 35.45, 39.948, 39.098, 40.078,
                                    44.956, 47.867, 50.942, 51.996, 54.938, 55.845, 58.933, 58.693, 63.546, 65.38, 69.723, 72.63, 74.9215, 78.971, 79.904, 83.798, 85.4678, 87.62, 88.90584, 91.224, 92.90637, 95.95, 98, 101.07, 102.9055, 106.42, 107.8682, 112.414, 114.818, 118.71};
    char *electronConfig[ELEMENTS] = {
        "1s1", "1s2", "1s2 2s1", "1s2 2s2", "1s2 2s2 2p1", "1s2 2s2 2p2", "1s2 2s2 2p3", "1s2 2s2 2p4", "1s2 2s2 2p5", "1s2 2s2 2p6",
        "1s2 2s2 2p6 3s1", "1s2 2s2 2p6 3s2", "1s2 2s2 2p6 3s2 3p1", "1s2 2s2 2p6 3s2 3p2", "1s2 2s2 2p6 3s2 3p3", "1s2 2s2 2p6 3s2 3p4", "1s2 2s2 2p6 3s2 3p5", "1s2 2s2 2p6 3s2 3p6",
        "1s2 2s2 2p6 3s2 3p6 4s1", "1s2 2s2 2p6 3s2 3p6 4s2", "1s2 2s2 2p6 3s2 3p6 4s2 3d1", "1s2 2s2 2p6 3s2 3p6 4s2 3d2", "1s2 2s2 2p6 3s2 3p6 4s2 3d3", "1s2 2s2 2p6 3s2 3p6 4s2 3d4",
        "1s2 2s2 2p6 3s2 3p6 4s2 3d5", "1s2 2s2 2p6 3s2 3p6 4s2 3d6", "1s2 2s2 2p6 3s2 3p6 4s2 3d7", "1s2 2s2 2p6 3s2 3p6 4s2 3d8", "1s2 2s2 2p6 3s2 3p6 4s2 3d9", "1s2 2s2 2p6 3s2 3p6 4s2 3d10",      "1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p¹","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p²","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p³","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁴","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁵",
        "1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 5s¹","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 5s²","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d¹ 5s²","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d² 5s²",
        "1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d⁴ 5s¹","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d⁵ 5s¹","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d⁵ 5s²","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d⁷ 5s¹",
        "1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d⁸ 5s¹","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d¹⁰","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d¹⁰ 5s¹","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d¹⁰ 5s²",
        "1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d¹⁰ 5s² 5p¹","1s² 2s² 2p⁶ 3s² 3p⁶ 3d¹⁰ 4s² 4p⁶ 4d¹⁰ 5s² 5p²"
    };
    int valencies[ELEMENTS] = {1, 0, 1, 2, 3, 4, 3, 2, 1, 0, 1, 2, 3, 4, 3, 2, 1, 0, 1, 2, 3, 4, 5, 6, 7, 2, 2, 2, 1, 2};
    char *states[ELEMENTS] = {
        "Gas", "Gas", "Solid", "Solid", "Solid", "Solid", "Gas", "Gas", "Gas", "Gas",
        "Solid", "Solid", "Solid", "Solid", "Solid", "Solid", "Gas", "Gas", "Solid", "Solid",
        "Solid", "Solid", "Solid", "Solid", "Solid", "Solid", "Solid", "Solid", "Solid", "Solid", "Solid",
         "Solid", "Solid", "Solid", "Solid", "Liquid", "Gas","Solid", "Solid", "Solid", "Solid",
          "Solid", "Solid", "Solid", "Solid", "Solid", "Solid", "Solid", "Solid", "Solid"
    };
    int groups[ELEMENTS] = {1, 18, 1, 2, 13, 14, 15, 16, 17, 18, 1, 2, 13, 14, 15, 16, 17, 18, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12,  13, 14, 15, 16, 17, 18, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14};
    int periods[ELEMENTS] = {1, 1, 2, 2, 2, 2, 2, 2, 2, 2, 3, 3, 3, 3, 3, 3, 3, 3, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4, 4,  4, 4, 4, 4, 4, 4, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5, 5,};
    char *blocks[ELEMENTS] = {"s", "s", "s", "s", "p", "p", "p", "p", "p", "p", "s", "s", "p", "p", "p", "p", "p", "p", "s", "s", "d", "d", "d", "d", "d", "d", "d", "d", "d", "d",   "p", "p", "p", "p", "p", "p", "s", "s", "d", "d", "d", "d",
     "d", "d", "d", "d", "d", "d", "p", "p"};
    float meltingPoints[ELEMENTS] = {13.99, 0.95, 453.69, 1560, 2349, 3823, 63.15, 54.36, 53.53, 24.56, 370.95, 923, 933.47, 1687, 317.3, 388.36, 171.6, 83.81, 336.53, 1115, 1814, 1941, 2183, 2180, 1519, 1811, 1768, 1728, 1357.77, 692.68, 29.76, 938.3, 817, 221, -7.2, -157.36, 39.31, 777, 1526, 1855, 2477, 2623, 2157, 2334, 1964, 1554.9, 961.8, 321.07, 156.6, 231.93};
    float boilingPoints[ELEMENTS] = {20.27, 4.22, 1615, 2742, 4200, 4300, 77.36, 90.20, 85.03, 27.07, 1156, 1363, 2743, 3538, 553, 717.87, 239.11, 87.3, 1032, 1757, 3109, 3560, 3680, 2944, 2334, 3134, 3200, 3186, 2835, 1180,  2204, 2833, 0,
     685, 59.8, -153.2, 688, 1384, 3336, 4409, 4744, 4639, 4265, 4150, 3695, 2963, 2162, 767, 2072, 2602};
    float electronegativities[ELEMENTS] = {2.20, 0.0, 0.98, 1.57, 2.04, 2.55, 3.04, 3.44, 3.98, 0.0, 0.93, 1.31, 1.61, 1.90, 2.19, 2.58, 3.16, 0.0, 0.82, 1.00, 1.36, 1.54, 1.63, 1.66, 1.55, 1.83, 1.88, 1.91, 1.90, 1.65,  1.81, 2.01, 2.18, 2.55, 2.96, 3.00, 0.82, 0.95, 1.22, 1.33, 1.6, 2.16, 1.9, 2.2, 2.28, 2.2, 1.93, 1.69, 1.78, 1.96};
    float ionizationEnergies[ELEMENTS] = {1312, 2372, 520, 899, 801, 1086, 1402, 1314, 1681, 2080, 496, 738, 578, 786, 1012, 999, 1251, 1521, 418, 590, 633, 658, 650, 652, 717, 763, 760, 737, 745, 906,  5.999, 7.899, 9.788, 9.752, 11.814, 13.999, 4.177, 5.694, 6.217, 6.634, 6.759, 7.092, 7.28, 7.361, 7.458, 8.336, 7.576, 8.993, 5.786, 7.344};

    printf("\n=============================================================\n");
    printf(RED "Atomic Number      : %d\n" RESET, atomicNumbers[index]);
    printf(GREEN "Symbol             : %s\n" RESET, symbols[index]);
    printf(YELLOW "Name               : %s\n" RESET, names[index]);
    printf(BLUE "Atomic Mass        : %.2f\n" RESET, atomicMasses[index]);
    printf(MAGENTA "Electronic Config. : %s\n" RESET, electronConfig[index]);
    printf(CYAN "Valency            : %d\n" RESET, valencies[index]);
    printf(GREEN "State (Room Temp)  : %s\n" RESET, states[index]);
    printf(YELLOW "Group, Period, Block: %d, %d, %s\n" RESET, groups[index], periods[index], blocks[index]);
    printf(GREEN "Melting Point (K)  : %.2f\n" RESET, meltingPoints[index]);
    printf(BLUE "Boiling Point (K)  : %.2f\n" RESET, boilingPoints[index]);
    printf(MAGENTA "Electronegativity  : %.2f\n" RESET, electronegativities[index]);
    printf(CYAN "Ionization Energy  : %.2f kJ/mol\n" RESET, ionizationEnergies[index]);
    printf("=============================================================\n");
}

// Function to search for an element by atomic number, symbol, or name
int searchElement(char *input) {
    char *names[ELEMENTS] = {
        "Hydrogen", "Helium", "Lithium", "Beryllium", "Boron", "Carbon", "Nitrogen", "Oxygen", "Fluorine", "Neon",
        "Sodium", "Magnesium", "Aluminium", "Silicon", "Phosphorus", "Sulfur", "Chlorine", "Argon", "Potassium", "Calcium",
        "Scandium", "Titanium", "Vanadium", "Chromium", "Manganese", "Iron", "Cobalt", "Nickel", "Copper", "Zinc","Gallium",
        "Germanium", "Arsenic", "Selenium", "Bromine", "Krypton", "Strontium", "Rhodium", "Silver", "Cadmium", "Indium", "Tin", "Antimony"

    };
    char *symbols[ELEMENTS] = {
        "H", "He", "Li", "Be", "B", "C", "N", "O", "F", "Ne",
        "Na", "Mg", "Al", "Si", "P", "S", "Cl", "Ar", "K", "Ca",
        "Sc", "Ti", "V", "Cr", "Mn", "Fe", "Co", "Ni", "Cu", "Zn", "Ga",
        "Ge", "As", "Se", "Br", "Kr", "Sr", "Rh", "Ag", "Cd", "In", "Sn", "Sb"

    };
    int atomicNumbers[ELEMENTS] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50};

    for (int i = 0; i < ELEMENTS; i++) {
        if ((isdigit(input[0]) && atoi(input) == atomicNumbers[i]) ||  
            strcasecmp(input, symbols[i]) == 0 || 
            strcasecmp(input, names[i]) == 0) {
            displayElement(i);
            return 1;
        }
    }
    printf(RED "Element not found. Please check your input.\n" RESET);
    return 0;
}

// Main function
int main() {
    displayBanner();
    char choice[10];
    char input[20];

    while (1) {
        printf(YELLOW "\nWhat would you like to do?\n" RESET);
        printf(GREEN "1. Learn about an element\n" RESET);
        printf(RED "2. Exit\n" RESET);
        printf(BLUE "Enter your choice (1 or 2): " RESET);
        scanf("%9s", choice);

        if (strcmp(choice, "2") == 0) {
            printf(GREEN "\nThank you for using the program. Goodbye!\n" RESET);
            printf(CYAN "**************************************************************\n" RESET);
            break;
        } else if (strcmp(choice, "1") == 0) {
            printf(YELLOW "Enter the Atomic Number, Symbol, or Name of the element: " RESET);
            scanf("%19s", input);
            searchElement(input);
        } else {
            printf(RED "Invalid choice. Please try again.\n" RESET);
        }
    }

    return 0;
}
