#include <iostream>
#include <string>
using namespace std;

class Payment
{
protected:
	string Name;
	string Surname;
	string Otchestvo;
	int Salary;
	int Yearday; //год поступления на работу
	double Nadbavka;
	double Nalog;
	int Otrabotan;
	int Workdays;
	int Workdaysmth;
	double Nach;
	double Yder;
public:
	Payment() { Salary = 0; Yearday = 0; Nadbavka = 0; Nalog = 0; Otrabotan = 0; Workdays = 0; Workdaysmth = 0; Nach = 0; Yder = 0; }
	Payment(string n, string s, string o, int sa, int y, double na, double nal, int ot, int w, int wo, double nac, double yd)
	{
		Name = n;
		Surname = s;
		Otchestvo = o;
		Salary = sa;
		Yearday = y;
		Nadbavka = na;
		Nalog = nal;
		Otrabotan = ot;
		Workdays = w;
		Workdaysmth = wo;
		Nach = nac;
		Yder = yd;
	}
	void Print()
	{
		cout << "Name:" << Name << "Surname:\t" << Surname << "Otchestvo:\t" << Otchestvo << "Salary:\t" << Salary << "\nYearday:\t" << Yearday << "\nNadbavka:\t" << Nadbavka << "\nNalog:\t" << Nalog << "\nOtrabotan:\t" << Otrabotan << "\nWorkdays:\t" << Workdays << "\nWorkdaysmth\t" << Workdaysmth << "\nNach:\t" << Nach << "\nYder:\t" << Yder << endl;
	}
	


	int GetSalary()
	{
		return Salary;
	}
	int SetSalary(int sa)
	{
		Salary = sa;
	}



	int GetYearday()
	{
		return Yearday;
	}
	int SetYearday(int y)
	{
		Yearday = y;
	}



	double GetNadbavka()
	{
		return Nadbavka;
	}
	double SetNadbavka(double na)
	{
		Nadbavka = na;
	}


	double GetNalog()
	{
		return Nalog;
	}
	double SetNalog(double nal)
	{
		Nalog = nal;
	}


	int GetOtrabotan()
	{
		return Otrabotan;
	}
	int SetOtrabotan(int ot)
	{
		Otrabotan = ot;
	}



	int GetWorkdays()
	{
		return Workdays;
	}
	int SetWorkdays(int w)
	{
		Workdays = w;
	}



	int GetWorkdaysmth()
	{
		return Workdaysmth;
	}
	int SetWorkdaysmth(int wo)
	{
		Workdaysmth = wo;
	}



	double GetNach()
	{
		return Nach;
	}
	double SetNach(double nac)
	{
		Nach = nac;
	}


	double GetYder()
	{
		return Yder;
	}
	double SetYder(double yd)
	{
		Yder = yd;
	}

	int CalculateStazh(int currentYear) 
	{
		return currentYear - Yearday;
	}

	double CalculateNach() {
		Nach = (Salary / Workdaysmth) * Otrabotan + Nadbavka;
		return Nach;
	}


	double CalculateYder() {
		double pensionDeduction = Nach * 0.01;
		double incomeTax = (Nach - pensionDeduction) * 0.13;
		Yder = pensionDeduction + incomeTax;
		return Yder;
	}


	double CalculatePayment() {
		return Nach - Yder;
	}

	void Calculate(int currentYear) {
		CalculateNach();
		CalculateYder();
	}



};



int main()
{
	setlocale(LC_ALL, "ru");
		Payment employee("\tИван\n", "Иванов\n", "Иванович\n", 30000,2020,5000,0,20,22,22,0,0);     

		employee.Calculate(2025);
		employee.Print();

		cout << "Сумма к выдаче: " << employee.CalculatePayment() << endl;
}
