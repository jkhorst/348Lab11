#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>
#include <vector>

class Matrix {
private:
    int rows; //number of rows
    int cols; //number of columns
    std::vector<std::vector<int>> data; //2d vector storage

public:
    Matrix(); //default constructor
    Matrix(int r, int c); //constructor for rxc matrix
    Matrix(const Matrix& other) = default; //copies constructor
    Matrix& operator=(const Matrix& other) = default; //copies assignment
    ~Matrix() = default; //destructor

    bool readFromStream(std::istream& in); //reads elements from stream
    void print(std::ostream& out = std::cout) const; //prints matrix

    void setElement(int r, int c, int value); //sets value at row r col c
    int getElement(int r, int c) const; //gets value at row r col c

    int diagonalSum() const; //sum of main diagnol

    void updateElement(int r = 0, int c = 0, int value = 100); //updates element

    int getRows() const { return rows; } //helper method
    int getCols() const { return cols; } //helper method
};

Matrix operator+(const Matrix& a, const Matrix& b); //matrix addition
Matrix operator*(const Matrix& a, const Matrix& b); //matrix multiplication

Matrix swapRows(Matrix m, int r1 = 0, int r2 = 1); //swaps 2 rows and returns the new matrix
Matrix swapCols(Matrix m, int c1 = 0, int c2 = 1); //swaps two columns and returns new matrix

#endif