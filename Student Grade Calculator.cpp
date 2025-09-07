#include <iostream>
#include <vector>
#include <string>


using namespace std;

struct stStudent {
	string SubjectName;
	int mark;
};
vector<stStudent> ReadData(vector<stStudent>& Marks) {
	cout << "How Many subjects? ";
	int n = 0; cin >> n;
	while (n < 0 || n>13) {
		cout << "Enter Valid Number\nHow Many subjects?  ";
		cin >> n;
	}
	vector<stStudent> res(n);
	for (int i = 0;i < n;i++) {
		cout << "Enter The subject name number [" << i + 1 << "] : ";
		string s; cin >> s;
		res[i].SubjectName = s;
		cout << "Enter The subject mark number [" << i + 1 << "] : ";
		int m; cin >> m;
		while (m < 0 || m > 100) {
			cout << "Invalid mark. Enter a value between 0 and 100: ";
			cin >> m;
		}
		res[i].mark = m;
	}
	return res;

}
double CalculateTotal(vector<stStudent> v) {
	int marks = 0;
	for (auto i : v)
		marks += i.mark;
	return marks;
}
double CalculatePercentage(vector<stStudent> v, double t) {
	return (t / (v.size() * 100.0)) * 100.0;
}
void Grade(double p, string n) {
	cout << "\nStudent Name: " << n << endl;
	cout << "Percentage  : " << p << "%" << endl;

	if (p >= 90)
		cout << "[A] \n";
	else if (p >= 80)
		cout << " [B] \n";
	else if (p >= 70)
		cout << " [C] \n";
	else if (p >= 60)
		cout << " [D] \n";
	else
		cout << " [F] \n";

}
void RecetScreen() {
	system("cls");
	system("color 0f");
}
void GradeCalculator() {
	char c;
	do {
		RecetScreen();
		cout << "Student Name ? ";
		string n; cin >> n;
		vector< stStudent> Marks;
		Marks = ReadData(Marks);
		double TotalMarks = CalculateTotal(Marks);
		double Percentage = CalculatePercentage(Marks, TotalMarks);
		Grade(Percentage, n);
		cout << "Do you Want Calculate another student ? ";
	    cin >> c;
	} while (tolower(c) == 'y');
}

int main()
{

	GradeCalculator();


	return 0;
}
