#include <array>
#include <iostream>
#include <limits>

const int MAXNUMBEROFROWS = 100;
const int MAXNUMBEROFCOLUMNS = 100;

// Print elements from the array
void printArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr,
    int nrrows, int nrcolumns) {
    if (nrrows < 0 || nrrows > MAXNUMBEROFROWS || nrcolumns < 0 || nrcolumns > MAXNUMBEROFCOLUMNS) {
        std::cout << "Invalid dimensions.\n";
        return;
    }

    for (int r = 0; r < nrrows; ++r) {
        for (int c = 0; c < nrcolumns; ++c) {
            std::cout << arr[r][c];
            if (c + 1 < nrcolumns) std::cout << ' ';
        }
        std::cout << '\n';
    }
}

// Allow user to input data to the matrix - row by row
void fillArray(std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS>& arr,
    int nrrows, int nrcolumns) {
    if (nrrows < 0 || nrrows > MAXNUMBEROFROWS || nrcolumns < 0 || nrcolumns > MAXNUMBEROFCOLUMNS) {
        std::cout << "Invalid dimensions.\n";
        return;
    }

    for (int r = 0; r < nrrows; ++r) {
        std::cout << "Enter " << nrcolumns << " integers for row " << r << " (left to right):\n";
        for (int c = 0; c < nrcolumns; ++c) {
            while (!(std::cin >> arr[r][c])) {
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                std::cout << "Invalid input. Please enter an integer for row " << r
                    << ", column " << c << ": ";
            }
        }
    }
}

int main() {
    std::array<std::array<int, MAXNUMBEROFCOLUMNS>, MAXNUMBEROFROWS> matrix{};
    fillArray(matrix, 5, 4); // elements are entered row by row
    std::cout << "Matrix contents:\n";
    printArray(matrix, 5, 4);
    return 0;
}
