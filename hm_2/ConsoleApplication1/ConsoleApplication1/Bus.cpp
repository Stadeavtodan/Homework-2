#include "Bus.h"

Bus::Bus(Time_ start, Time_ end, int road, int breakAfter)
{
	this->startTime = start;
	this->endTime = end;
	this->road = road;
	this->breakAfterRoad = breakAfter;
}

void Bus::createBusTimeTable() const
{
	Time_ departure = startTime;

	while (departure + road <= endTime) {
		Time_ arrival = departure + road;

		departure.showTime();
		cout << " - ";
		arrival.showTime();
		cout << endl;

		departure = arrival + breakAfterRoad;
	}
}
