#include<iostream>
using namespace std;



void hostname() {
	if (system("hostname") != 0) {
		cout << "[SIR]: Hostname Module Failed\n";
		cout << "[SIR]: Please Try Again\n";
	}
}