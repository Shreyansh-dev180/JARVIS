#include<iostream>
using namespace std;


void system_shutdown_module() {
	if (system("Shutdown /s /t 0") == 0) {
		cout << "[SIR]: Shutting Down The System...\n";
	}
	else {
		cout << "[SIR]: ShutDown Module Failed To Execute\n";
		cout << "[SIR]: Please Try Again\n";
	}

}