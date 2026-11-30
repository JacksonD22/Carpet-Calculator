#ifndef ROOMCARPET_H
#define ROOMCARPET_H
#include "RoomDimension.h"

class RoomCarpet
{
private:
	const RoomDimension* dimensions;
	double costPerSquareFoot;

public:
	RoomCarpet(const RoomDimension* room, double price);
	double getCostPerSquareFoot() const { return costPerSquareFoot; }
	const RoomDimension* getRoom() const { return dimensions; }

	double getTotalCost() const;
};

#endif
