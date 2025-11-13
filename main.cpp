#include "Matrix.h"
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string filename; //creates filename variable and asks user for filename
    cout << "Enter input filename: ";
    cin >> filename;

    ifstream fin(filename);
    if (!fin) { //checks if file opened successfully
        cerr << "Cannot open file: " << filename << '\n';
        return 1;
    }

    int N;
    fin >> N;
    if (!fin || N <= 0) { //checks if the matrix is of valid size
        cerr << "Invalid matrix size.\n";
        return 1;
    }

    Matrix A(N, N); //create matrix A
    Matrix B(N, N); //create matrix B

    A.readFromStream(fin); //reads elements from file
    B.readFromStream(fin);

    cout << "Matrix A:\n"; A.print(); //displays matrices
    cout << "Matrix B:\n"; B.print();

    cout << "A + B:\n"; (A+B).print(); //addition and multiplication
    cout << "A * B:\n"; (A*B).print();

    cout << "Main diagonal sum of A: " << A.diagonalSum() << '\n'; //main diagnol sums
    cout << "Main diagonal sum of B: " << B.diagonalSum() << '\n';

    cout << "A with rows 0 and 1 swapped:\n"; swapRows(A,0,1).print(); //swaps rows and cols
    cout << "A with columns 0 and 1 swapped:\n"; swapCols(A,0,1).print();

    A.updateElement(0,0,100); //update element with specific value
    cout << "A after updateElement(0,0,100):\n"; A.print();

    fin.close(); //close file
    return 0;
}