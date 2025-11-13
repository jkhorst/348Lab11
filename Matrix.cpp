#include "Matrix.h"
#include <iostream>
#include <iomanip>
#include <algorithm>

using namespace std;

Matrix::Matrix() : rows(0), cols(0), data() {} //default constructor: empty matrix
Matrix::Matrix(int r, int c) : rows(r), cols(c), data(r, vector<int>(c, 0)) {} //constructs rxc matrix and initializes elements to 0

bool Matrix::readFromStream(istream& in) {
    if (!in) return false; //checks if stream is valid
    for (int i = 0; i < rows; ++i) //iterates over rows
        for (int j = 0; j < cols; ++j) //iterates over columns
            in >> data[i][j]; //reads the element
    return true; //valid/successful
}

void Matrix::print(ostream& out) const {
    int width = 4; //fixed column width for pretty format
    for (int i = 0; i < rows; ++i) { 
        for (int j = 0; j < cols; ++j)
            out << setw(width) << data[i][j]; //prints element with width
        out << '\n'; //new line
    }
}


void Matrix::setElement(int r, int c, int value) {
    if (r >= 0 && r < rows && c >= 0 && c < cols) //checks bounds
        data[r][c] = value; //sets element
}

int Matrix::getElement(int r, int c) const {
    if (r >= 0 && r < rows && c >= 0 && c < cols) //checks bounds
        return data[r][c]; //returns element
    return 0; //if out of bounds, then returns 0
}


int Matrix::diagonalSum() const {
    int sum = 0;
    int limit = min(rows, cols); //only iterates over the square part
    for (int i = 0; i < limit; ++i)
        sum += data[i][i]; //sums main diagnol
    return sum;
}


Matrix operator+(const Matrix& a, const Matrix& b) {
    Matrix res(a.getRows(), a.getCols()); //creates a result matrix
    for (int i = 0; i < a.getRows(); ++i)
        for (int j = 0; j < a.getCols(); ++j)
            res.setElement(i, j, a.getElement(i, j) + b.getElement(i, j));
    return res;
}

Matrix operator*(const Matrix& a, const Matrix& b) {
    Matrix res(a.getRows(), b.getCols()); //creates a result matrix
    for (int i = 0; i < a.getRows(); ++i) {
        for (int j = 0; j < b.getCols(); ++j) {
            int sum = 0;
            for (int k = 0; k < a.getCols(); ++k)
                sum += a.getElement(i, k) * b.getElement(k, j); //dot product
            res.setElement(i, j, sum);
        }
    }
    return res;
}


Matrix swapRows(Matrix m, int r1, int r2) {
    if (r1 >= 0 && r1 < m.getRows() && r2 >= 0 && r2 < m.getRows()) { //checks that both row indices are valid
        for (int j = 0; j < m.getCols(); ++j) { //loops over cols
            int temp = m.getElement(r1, j); //store element from row r1
            m.setElement(r1, j, m.getElement(r2, j)); //copies element from row r2 to row r1
            m.setElement(r2, j, temp); //places element into row r2
        }
    }
    return m;
}

Matrix swapCols(Matrix m, int c1, int c2) {
    if (c1 >= 0 && c1 < m.getCols() && c2 >= 0 && c2 < m.getCols()) { //checks that both col indices are valid
        for (int i = 0; i < m.getRows(); ++i) { //loops over rows
            int temp = m.getElement(i, c1); //stores, copies, and swaps elements similar to swapRows
            m.setElement(i, c1, m.getElement(i, c2));
            m.setElement(i, c2, temp);
        }
    }
    return m;
}


void Matrix::updateElement(int r, int c, int value) {
    if (r >= 0 && r < rows && c >= 0 && c < cols) //checks if indices are valid
        data[r][c] = value; //uipdates element
}