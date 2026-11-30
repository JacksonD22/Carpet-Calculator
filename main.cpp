#include <iostream>
#include <iomanip>
#include <string>
#include "FeetInches.h"
#include "RoomDimension.h"
#include "RoomCarpet.h"

using namespace std;

bool readMeasurement(const string& label, FeetInches& result)
{
	int feet, inches;

	cout << label << " feet: ";
	if (!(cin >> feet))
	{
		cout << "Error\n";
		return false;
	}
	cout << label << " inches: ";
	if (!(cin >> inches))
	{
		cout << "Error\n";
		return false;
	}
	if (feet < 0 || inches < 0)
	{
		cout << "Error: " << label << " shouldnt be negative.\n";
		return false;
	}

	result = FeetInches(feet, inches);
	return true;
}

void demonstrateFeetInches()
{
	FeetInches original(5, 6);
	FeetInches copy(original);                   
	cout << "original: " << original << "\n";
	cout << "copy    : " << copy << "\n";

	copy.setFeet(9);
	copy.setInches(1);
	cout << "Changed copy to " << copy << ",\n" << "Original is " << original << "\n";

	FeetInches a(5, 6), b(4, 3);
	double area = a * b; 
	cout << a << " * " << b << " = " << area << " square feet (expected 23.375)\n\n";
}

int main()
{
	demonstrateFeetInches();

	FeetInches length, width;
	if (!readMeasurement("Room length", length) ||
		!readMeasurement("Room width", width))
		return 1;

	double price;
	cout << "Carpet price per square foot: $";
	if (!(cin >> price))
	{
		cout << "Error\n";
		return 1;
	}
	if (price <= 0)
	{
		cout << "Error\n";
		return 1;
	}

	RoomDimension room(length, width);
	RoomCarpet carpet(&room, price);

	cout << fixed << setprecision(2);
	cout << "\nRoom length : " << length << "\n";
	cout << "Room width  : " << width << "\n";
	cout << "Room area   : " << room.getArea() << " square feet\n";
	cout << "Carpet price: $" << price << " per square foot\n";
	cout << "Total cost  : $" << carpet.getTotalCost() << "\n";

	return 0;
}