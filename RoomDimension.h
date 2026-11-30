#pragma once

#ifndef ROOMDIMENSION_H
#define ROOMDIMENSION_H
#include "FeetInches.h"

class RoomDimension
{
private:
FeetInches length;
FeetInches width;

public:
	RoomDimension(const FeetInches& roomLength, const FeetInches& roomWidth);

	void setLength(const FeetInches& roomLength) {
		length = roomLength;
	}
	void setWidth(const FeetInches& roomWidth) {
		width = roomWidth;
	}

	FeetInches getLength() const { return length; }
	FeetInches getWidth() const { return width; }

	double getArea() const;
};

#endif