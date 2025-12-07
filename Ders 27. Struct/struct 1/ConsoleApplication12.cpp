#include <iostream>
using namespace std;

#include"Models.h"
#include"Functions.h"

int main()
{

	Worker* w1 = new Worker();
	w1->id = 1;
	w1->age = 15;
	w1->name = new char[] {"Ibrahim"};
	w1->surname = new char[] {"Penahli"};
	w1->address = new char[] {"Baku"};
	w1->phone = new char[] {"+994-055-555-55-51"};
	w1->salary = 35980.99;




	Worker* w2 = new Worker();
	w2->id = 2;
	w2->age = 3;
	w2->name = new char[] {"Orxan"};
	w2->surname = new char[] {"Memmedli"};
	w2->address = new char[] {"Baku"};
	w2->phone = new char[] {"+994-055-5356-22-81"};
	w2->salary = 1526.99;





	Company* step = new Company();
	step->id = 1;
	step->name = new char[] {"Step Computer Academy"};
	step->address = new char[] {"Koroglu rehimov 70"};



	//printWorker(w1);
	//printWorker(w2);

	printCompany(step);

	addWorkerInCompany(step, w1);
	addWorkerInCompany(step, w2);

	printCompany(step);




}

