#include<iostream>
#include<string>

//local includes

#include "system_info.h"

using namespace std;


void system_automation_manager() {
	string system_automation_choice = "";

	cout << "Available System Services: \n"
		" 1.System Info \n"
		" 2.Advance System Info \n"
		" 3.Windows Version \n"
		" 4.Hostname \n"
		" 5.List Running Processes \n"
		" 6.List Installed Drivers \n"
		" ~ Choose Required Service \n"
		" ~ Input in(1 to 6) integar format:  ";
	cin >> system_automation_choice;


	if (system_automation_choice.empty()) {
		cout << "Empty Command is Not Accepted\n";
		return;
	}
	else if (system_automation_choice == "1") {
		Memory_info();
		Cpu_info();
	}
	else {

		cout << "[SIR]: Invalid Command Structure\n";
		cout << "[SIR]: Please Try Again\n";
		
	}

}