#include "TaskManager.h"
#include "Logger.h"
#include "Sender.h"
#include "UI.h"
#include "SortByPriority.h"
#include "SortByName.h"
#include "SortByStatus.h"
#include "SortByType.h"


using namespace std;

int main()

{

    TaskManager obj;
    Logger log;
    Sender msg;
    UI ui;

	Task task1("Do HW", "Type1", "In Progress");
	Task task2("Go to shop", "Type2", "Completed");
	Task task3("Go to gym", "Type3", "In queue");

	SortByName sortByName;
	SortByPriority sortByPriority;
	SortByStatus sortByStatus;
	SortByType sortByType;

    obj.addOb(&log);
    obj.showOb();

    obj.addOb(&msg); 
    obj.showOb();

    obj.addOb(&ui);
    obj.showOb();

    obj.addT(task1);
    obj.addT(task2);
    obj.addT(task3);

	obj.removeT(task2);

	obj.statusUpdate(task3);

	sortByPriority.sort(obj.getTasks());

    obj.showT();


}
