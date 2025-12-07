#include <iostream>
#include<conio.h>
using namespace std;

typedef unsigned short int ushort;
ushort globalId = 1;
#include"models.h"
#include"functions.h"
#include"fakeData.h"

// :: Scope resulation (structin (enum) objectini yaratmadan onun fieldlerine catmaq ucundur)


int main()
{
	//// sack-de deishen
	//Student st_1;
	//st_1.id = globalId++;
	//st_1.name = new char[] {"Cavid"};

	//// heap de deishen
	//Student* st_2 = new Student();
	//st_2->id = globalId++;
	//st_2->name = new char[] {"Ruslan"};
	//st_2->birthDate = Date{12,11,2011};


	//Student arr[10]
	//{
	//	Student{
	//		globalId++,
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		Gender::Male,
	//		Date{11,8,2001},
	//		9.8
	//	},
	//	Student{
	//		globalId++,
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		Gender::Male,
	//		Date{11,8,2001},
	//		9.8
	//	},
	//	Student{
	//		globalId++,
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		Gender::Male,
	//		Date{11,8,2001},
	//		9.8
	//	},
	//};


	//Student* arr = new Student[10]
	//{
	//	Student{
	//		globalId++,
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		Gender::Male,
	//		Date{11,8,2001},
	//		9.8
	//	},
	//		Student{
	//		globalId++,
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		Gender::Male,
	//		Date{11,8,2001},
	//		9.8
	//	},
	//};


	//Student** arr = new Student * [10]
	//{
	//	new Student{
	//		globalId++,
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		new char[] {"Ibrahi"},
	//		Gender::Male,
	//		Date{11,8,2001},
	//		9.8
	//	},
	//};
	

	//////////////////////////////////////////////////////////////////////////////

	Student** students = getFakeStudents();
	int countStudent = 8;


	Student* newStudent = createStudent();
	AddStudentToArray(students, countStudent, newStudent);
	
	for (size_t i = 0; i < countStudent; i++)
	{
		printStudent(students[i]);
	}

	//fillterByGender(students, countStudent, Gender::Female);
	//fillterByScore(students, countStudent, 8);

	
	// AddStudentToArray(Student**& students, int& size, Student* newStudent)

}