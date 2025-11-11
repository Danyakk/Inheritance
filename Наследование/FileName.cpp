#include <iostream>
#include <string>
using namespace std;

class Human {
protected://полный доступ только в потомках, а остальных как приват закрыт
	string name;
	int age;
public:
	Human() { age = 0; }
	Human(string n, int a)
	{
		name = n;
		age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "\t Age:" << age <<  endl;
	}
};
//создать новые классы на основе класса Human

class Student : public Human//класс- потомок
{
	int year;
	double Average;
public:
	Student() {}
	Student(string n, int a, int y, double av)
	{
		name = n;
		age = a;
		year = y;
		Average = av;
	}
	void Print()
	{
		Human::Print();//вызов метода ѕринт родительского класса
		cout << "Year: " << year << "\t Average:" << Average << endl;
	}
};
//пол€ дл€ класса Teacher: название школы, предмет , опыт работы
//конструктор с пар и метод принт
class Teacher : public Human
{
	string school;
	string subject;
	double experience;
public:
	Teacher() {}
	Teacher(string n, int a, string sc, string sub, double ex)
	{
		name = n;
		age = age;
		school = sc;
		subject = sub;
		experience = ex;
	}
	void Print()
	{
		Human::Print();
		cout << "School: " << school << "\t Subject:" << subject << "\t Experience: " << experience << endl;
	}
};
	

int main()
{
	Student obj1("Ivan", 18, 2, 4.5);
	obj1.Print(); //Print Student 

	Teacher obj2("Nikolay Semenovich", 65, "School є13", "Arts and crafts lesson", 40);
	obj2.Print();
	
}