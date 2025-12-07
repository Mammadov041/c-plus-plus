#pragma once

Student* createStudent()
{
	Student* student = new Student;

	student->id = globalId++;

	cout << "Adinizi daxil edin: ";
	student->name = new char[50];
	cin.getline(student->name, 49);

	cout << "Soy adinizi daxil edin: ";
	student->surname = new char[50];
	cin.getline(student->surname, 49);

	cout << "Email daxil edin: ";
	student->email = new char[50];
	cin.getline(student->email, 49);

	int gender;
	cout << "[1] => Female\n[2] => Male: ";
	cin >> gender;

	student->gender = (gender == 1 ? Gender::Female : Gender::Male);

	cout << "Dogum tarixini daxil edin (day, month, year): ";

	cin >> student->birthDate.day
		>> student->birthDate.month
		>> student->birthDate.year;


	cout << "Score daxil edin: ";
	cin >> student->score;

	cin.ignore();
	system("cls");
	return student;
}

void  printStudent(Student* student)
{
	cout << "\n\t Student Info\n";
	cout << "ID: " << student->id << endl;
	cout << "Name: " << student->name << endl;
	cout << "Surname: " << student->surname << endl;
	cout << "Email: " << student->email << endl;
	cout << "Gender: " << (student->gender == Gender::Female ? "Female" : "Male") << endl;
	cout << "BirthDate: " << student->birthDate.day << "-" << student->birthDate.month << "-" << student->birthDate.year << endl;
	cout << "Score: " << student->score << endl;

}

void fillterByGender(Student** students, int size, Gender gn)
{
	for (size_t i = 0; i < size; i++)
	{
		if (students[i]->gender == gn)
		{
			printStudent(students[i]);
		}
	}
}


void fillterByScore(Student** students, int size, int score)
{
	for (size_t i = 0; i < size; i++)
	{
		if (students[i]->score >= score)
		{
			printStudent(students[i]);
		}
	}
}

void AddStudentToArray(Student**& students, int& size, Student* newStudent)
{
	Student** arr = new Student * [size + 1];
	for (size_t i = 0; i < size; i++)
	{
		arr[i] = students[i];
	}

	arr[size] = newStudent;
	size++;
	delete[] students;
	students = arr;
}