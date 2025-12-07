#pragma once

struct Worker
{
	size_t id = 0;
	char* name = nullptr;
	char* surname = nullptr;
	char* address = nullptr;
	unsigned short age = 0;
	float salary = 0;
	char* phone = nullptr;
};

struct Company
{
	size_t id = 0;
	char* name = nullptr;
	char* address = nullptr;

	size_t workerCount = 0;
	Worker* workers = nullptr;
};
