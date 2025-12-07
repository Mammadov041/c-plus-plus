#pragma once

void printWorker(Worker* isci)
{
	cout << "\n\t Worker Info\n";

	cout << "Id: " << isci->id << endl;
	cout << "Age: " << isci->age << endl;
	cout << "Name: " << isci->name << endl;
	cout << "SurName: " << isci->surname << endl;
	cout << "Address: " << isci->address << endl;
	cout << "Phone: " << isci->phone << endl;
	cout << "Salary: " << isci->salary << endl;
}


void addWorkerInCompany(Company*& sirket, Worker*& isci)
{
	Worker* workers = new Worker[sirket->workerCount + 1];

	for (size_t i = 0; i < sirket->workerCount; i++)
	{
		workers[i] = sirket->workers[i];
	}

	workers[sirket->workerCount] = *isci;

	sirket->workerCount++;

	delete[] sirket->workers;
	sirket->workers = workers;
}

void printCompany(Company* cp)
{
	cout << "\n\t Company Info \n";
	cout << "Id: " << cp->id << endl;
	cout << "Name: " << cp->name << endl;
	cout << "Address: " << cp->address<< endl;

	for (size_t i = 0; i < cp->workerCount; i++)
	{
		printWorker(&(cp->workers[i]));
	}
}