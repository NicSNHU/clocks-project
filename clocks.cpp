//   Project One
//   Nicholas Amaral
//   01/24/2026

#include <iostream>
#include <iomanip>

using namespace std;

//Declared Functions
void displayClocks(int hours, int minutes, int seconds);
void displayMenu();
void addHour(int& hours);
void addMinute(int& minutes, int& hours);
void addSecond(int& seconds, int& minutes, int& hours);

//The Main Program
int main() {
	int hours, minutes, seconds;
	int choice = 0;

	//Get user input for the initial time
	cout << "Enter initial hours (0-23): ";
	cin >> hours;
	cout << "Enter initial minutes (0-59): ";
	cin >> minutes;
	cout << "Enter initial seconds (0-59): ";
	cin >> seconds;


	//Program loop
	while (choice != 4) {
		displayMenu();
		cin >> choice;

		if (choice == 1) {
			addHour(hours);
			displayClocks(hours, minutes, seconds);
		}
		else if (choice == 2) {
			addMinute(minutes, hours);
			displayClocks(hours, minutes, seconds);
		}
		else if (choice == 3) {
			addSecond(seconds, minutes, hours);
			displayClocks(hours, minutes, seconds);
		}
		else if (choice == 4) {
			//Exit
			cout << "Exiting program...\n";
		}
		else {
			cout << "Invalid command.\n";
		}
	}

	return 0;
}


//Displaying the clocks
void displayClocks(int hours, int minutes, int seconds) {
	int hour12;
	string period;

	if (hours == 0) {
		hour12 = 12;
		period = "A M";
	}
	else if (hours < 12) {
		hour12 = hours;
		period = "A M";
	}
	else if (hours == 12) {
		hour12 = 12;
		period = "P M";
	}
	else {
		hour12 = hours - 12;
		period = "P M";
	}
	

	cout << "\n**************************    **************************\n";
	cout << "*      12-Hour Clock     *    *      24-Hour Clock     *\n";

	cout << "*      "
		 << setw(2) << setfill('0') << hour12 << ":"
		 << setw(2) << minutes << ":"
		 << setw(2) << seconds << " " << period
		 << "      *    *      "
		 << setw(2) << hours << ":"
		 << setw(2) << minutes << ":"
		 << setw(2) << seconds
		 << "          *\n";
	cout << "**************************    **************************\n";
}

//Displays the menu 
void displayMenu() {
	cout << "\n**************************\n";
	cout << "* 1 - Add One Hour       *\n";
	cout << "* 2 - Add One Minute     *\n";
	cout << "* 3 - Add one Second     *\n";
	cout << "* 4 - Exit Progam        *\n";
	cout << "Select an available option: ";
}

//Time definition functions
void addHour(int& hours) {
	hours = (hours + 1) % 24;
}

void addMinute(int& minutes, int& hours) {
	minutes++;
	if (minutes == 60) {
		minutes = 0;
		addHour(hours);
	}
}

void addSecond(int& seconds, int& minutes, int& hours) {
	seconds++;
	if (seconds == 60) {
		seconds = 0;
		addMinute(minutes, hours);
	}
}

