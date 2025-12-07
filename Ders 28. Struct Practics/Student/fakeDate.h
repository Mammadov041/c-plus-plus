#pragma once


Student** getFakeStudents() {

	Student** students = new Student * [] {
		new Student
		{
			globalId++,
			new char[] {"Alain"},
			new char[] {"Noirel"},
			new char[] {"anoirel0@hexun.com"},
			Gender::Female,
			Date {24, 7, 1997},
			1.4
		},

		new Student
		{
			globalId++,
			new char[] {"Joelynn"},
			new char[] {"Candelin"},
			new char[] {"jcandelin1@nbcnews.com"},
			Gender::Female,
			Date {23, 6, 2002},
			3.5
		},
			
		new Student
		{
			globalId++,
			new char[] {"Cleavland"},
			new char[] {"Garbutt"},
			new char[] {"cgarbutt2@behance.net"},
			Gender::Male,
			Date {15, 6, 1993},
			2.0
		},

		new Student
		{
			globalId++,
			new char[] {"Anna"},
			new char[] {"Stocks"},
			new char[] {"astocks3@wordpress.com"},
			Gender::Female,
			Date {7, 5, 2001},
			5.6
		},

		new Student
		{
			globalId++,
			new char[] {"Thaxter"},
			new char[] {"Sayward"},
			new char[] {"tsayward4@goo.ne.jp"},
			Gender::Male,
			Date {8, 5, 1999},
			6.0
		},

		new Student
		{
			globalId++,
			new char[] {"Gualterio"},
			new char[] {"Piggin"},
			new char[] {"gpiggin5@xrea.com"},
			Gender::Male,
			Date {18, 2, 1991},
			11.2
		},

		new Student
		{
			globalId++,
			new char[] {"Marcelo"},
			new char[] {"Whardley"},
			new char[] {"mwhardley7@google.com"},
			Gender::Male,
			Date {11, 1, 2003},
			8.4
		},

		new Student
		{
			globalId++,
			new char[] {"Shoshana"},
			new char[] {"Grimwood"},
			new char[] {"sgrimwood8@sohu.com"},
			Gender::Female,
			Date {23, 6, 2007},
			12.0
		}
	};


	return students;
}