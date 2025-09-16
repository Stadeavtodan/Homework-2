#pragma once
#include "Time_.h"

class Bus
{
private:
	Time_ startTime;
	Time_ endTime;
	int road;
	int breakAfterRoad;

public:
	Bus(Time_ start, Time_ end, int road, int breakAfter);
	void createBusTimeTable() const;
};

