#include <iostream>
#include <vector>
#include <iomanip>

std::vector<std::vector<int>> generatePascalsTriangle(int numRows) {
    std::vector<std::vector<int>> triangle;

    if (numRows <= 0) {
        return triangle;
    }

    triangle.push_back({1});

    for (int i = 1; i < numRows; ++i) {
        std::vector<int> currentRow;
        const std::vector<int>& prevRow = triangle[i - 1];

        currentRow.push_back(1);

        for (int j = 1; j < i; ++j) {
            currentRow.push_back(prevRow[j - 1] + prevRow[j]);
        }

        currentRow.push_back(1);
        
        triangle.push_back(currentRow);
    }

    return triangle;
}

void printTriangle(const std::vector<std::vector<int>>& triangle) {
    int numRows = triangle.size();
    for (int i = 0; i < numRows; ++i) {
        std::cout << std::string((numRows - i - 1) * 2, ' ');
        for (int num : triangle[i]) {
            std::cout << std::setw(4) << num;
        }
        std::cout << std::endl;
    }
}

int main() {
    int rows;
    std::cout << "Enter the number of rows for Pascal's Triangle: ";
    std::cin >> rows;

    if (std::cin.fail() || rows < 0) {
        std::cout << "Invalid input. Please enter a non-negative integer." << std::endl;
        return 1;
    }

    std::vector<std::vector<int>> triangle = generatePascalsTriangle(rows);
    
    std::cout << "\nPascal's Triangle with " << rows << " rows:\n" << std::endl;
    printTriangle(triangle);

    return 0;
}
