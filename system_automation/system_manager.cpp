#include<iostream>
#include<string>

//local includes

#include "system_info.h"
#include "system_shutdown.h"
#include "windows_version.h"
#include "hostname_module.h"
#include "list_process_module.h"
#include "advance_system_info.h"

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
		" 7.Shut-Down System \n"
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

	else if (system_automation_choice == "2") {
		advance_system_information();
	}

	else if (system_automation_choice == "3") {
		os_version_module();
	}

	else if (system_automation_choice == "4") {
		hostname();
	}

	else if (system_automation_choice == "5") {
		list_processes();
	}

	else if (system_automation_choice == "7") {
		system_shutdown_module();
	}

	else {

		cout << "[SIR]: Invalid Command Structure\n";
		cout << "[SIR]: Please Try Again\n";
		
	}

}