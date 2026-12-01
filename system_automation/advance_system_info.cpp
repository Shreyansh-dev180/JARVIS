#include<iostream>
using namespace std;


void advance_system_information() {
	if (system("systeminfo") != 0) {
		cout << "[SIR]: Advance Sytem Info Module Failed\n";
		cout << "[SIR]: Please Try Again\n";
	}
}