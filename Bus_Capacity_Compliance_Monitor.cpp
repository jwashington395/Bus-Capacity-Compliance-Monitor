#include <iostream>
using namespace std;

/*
*			Jeffrey Washington
* This program uses for loop to create a
* bus capacity monitor. 
*/

int main() 
{
	int capacity, occupancy, max_occupancy, passenger_change, violation, streak, safecount, stops;

	occupancy = 0;
	streak = 0;
	violation = 0;
	safecount = 0;
	max_occupancy = 0;
	

	cout << "Enter the bus capacity: ";
	cin >> capacity;

	cout << "Enter the number of stops: ";
	cin >> stops;

	cout << endl;

	cout << "Enter the passenger change at each stop (use + for boarding, - for leaving): \n";

	for (int i = 1; i <= stops; i++ ) 
	{
		cout << "Stop " << i << ": ";
		cin >> passenger_change;

		occupancy = occupancy + passenger_change;

		if (occupancy < 0) 
		{
			occupancy = 0;
		}

		if (occupancy > max_occupancy)
		{
			max_occupancy = occupancy;
		}

		if (occupancy <= capacity)
		{
			safecount++;
			if (safecount > streak) 
			{
				streak = safecount;
			}
		}
		else if (occupancy > capacity) 
		{
			violation++;
			safecount = 0;
		}
	}


	cout << endl << "=== Trip Summary ===\n";
	cout << "Maximum occupancy: " << max_occupancy << endl;
	cout << "Number of violations: " << violation << endl;
	cout << "Longest safe streak: " << streak << endl;

	return 0;
}