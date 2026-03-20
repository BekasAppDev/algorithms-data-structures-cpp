#include <iostream>
#include <stdexcept>
#include <iomanip>
using namespace std;

class ChessBoardArray {
 protected:
	 class Row {
	  public:
		 Row(ChessBoardArray& a, int i):cba(a),row(i){}
		 int& operator [] (int i) const {
			 return cba.select(row, i);
		 }
	 private:
		 ChessBoardArray &cba;
		 int row;
	 };
	
	 class ConstRow {
	  public:
		 ConstRow(const ChessBoardArray & a, int i) :cba(a), row(i) {}
		 int operator [] (int i) const {
			 return cba.select(row, i);
		 }
	 private:
		 const ChessBoardArray& cba;
		 int row;
	 };
	
 public:
	 ChessBoardArray(unsigned size = 0, unsigned base = 0) {
		 Size = size;
		 Base = base;
		 data = new int [(Size*Size+1) / 2];
	 }
	 ChessBoardArray(const ChessBoardArray& a) {
		 Size = a.Size;
		 Base = a.Base;
		 data = new int[(Size * Size + 1) / 2];
		 for (int i = 0; i < (Size * Size + 1) / 2; i++) {
			 data[i] = a.data[i];
		 }
	 }
	 ~ChessBoardArray() {
		 delete[] data;
	 }
	 ChessBoardArray& operator = (const ChessBoardArray& a) {
		 delete[] data;
		 Size = a.Size;
		 Base = a.Base;
		 data = new int[(Size * Size + 1) / 2];
		 for (int i = 0; i < (Size * Size + 1) / 2; i++) {
			 data[i] = a.data[i];
		 }
		 return *this;
	 }
	 int& select(int i, int j) {
		 return data[loc(i, j)];
	 }
	 int select(int i, int j) const {
		 return data[loc(i, j)];
	 }
	 const Row operator [] (int i) {
		 return Row(*this, i);
	 }
	 const ConstRow operator [] (int i) const {
		 return ConstRow(*this, i);
	 }
	 friend ostream& operator << (ostream& out, const ChessBoardArray& a) {
		 for (int i = 0; i < a.Size; i++) {
			 for (int j = 0; j < a.Size; j++) {
				 out << setw(4);
				 if ((i + j) % 2 == 1)out << 0;
				 else out << a.select(i+ a.Base, j+a.Base);
			 }
			 out << endl;
		 }
		 return out;
	 }

private:
	int Size, Base;
	int* data; //non-zero values stored 
	unsigned int loc(int i, int j) const throw(out_of_range) {
		// loc για δισδιασταστο πινακα οπως διαλεξη 4 παπασπυρου 
		int di = i - Base, dj = j - Base;
		if (di < 0 || dj < 0 || di >= Size || dj >= Size|| (i + j) % 2 == 1) {
			throw out_of_range("surpassing chessboard's dimensions");
		}
		return (di * Size + dj)/2;
	}
};

