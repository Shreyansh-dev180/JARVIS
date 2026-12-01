#include<iostream>
using namespace std;


void os_version_module() {
	if (system("ver") != 0) {
		cout << "[SIR]: os_version_module Failed\n";
		cout << "[SIR]: Please Try Again\n";
	}
	

}