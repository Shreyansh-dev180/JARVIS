#include<iostream>
using namespace std;


void list_processes() {
	if (system("tasklist") != 0) {
		cout << "[SIR]: TaskList Module Failed\n";
		cout << "[SIR]: Please Try Again\n";
	}

}