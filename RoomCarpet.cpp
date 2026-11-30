#include "RoomCarpet.h"

RoomCarpet::RoomCarpet(const RoomDimension* room, double price) : dimensions(room), costPerSquareFoot(price) {}

double RoomCarpet::getTotalCost() const
{
	if (dimensions == nullptr)
		return 0;
	return dimensions->getArea() * costPerSquareFoot;
}