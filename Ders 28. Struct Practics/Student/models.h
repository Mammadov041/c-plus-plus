#pragma once

enum Gender {NoSelect, Female, Male};

struct Date
{
	ushort day = 1;
	ushort month = 1;
	ushort year = 1900;
};

struct  Student
{
	ushort id = 0;
	char* name = nullptr;
	char* surname = nullptr;
	char* email = nullptr;
	Gender gender = Gender::NoSelect;
	Date birthDate;
	float score = 0;	
};