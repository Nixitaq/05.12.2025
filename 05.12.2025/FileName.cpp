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
		cout << "Name:\t" << Name << "Surname:\t" << Surname << "Otchestvo:\t" << Otchestvo << "Salary:\t" << Salary << "Yearday:\t" << Yearday << "Nadbavka\t" << Nadbavka << "Nalog:\t" << Nalog << "Otrabotan:\t" << Otrabotan << "Workdays:\t" << Workdays << "Workdaysmth\t" << Workdaysmth << "Nach:\t" << Nach << "Yder\t" << Yder << endl;
	}

	string GetName()
	{
		return Name;
	}
	string SetName(string n)
	{
		Name = n;
	}


	string GetSurname()
	{
		return Surname;
	}
	string SetSurname(string s)
	{
		Surname = s;
	}


	string GetOtchestvo()
	{
		return Otchestvo;
	}
	string SetOtchestvo(string o)
	{
		Otchestvo = o;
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
};



int main()
{

}
