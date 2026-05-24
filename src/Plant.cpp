#include "Plant.h"

Plant::Plant():plant_x(0),plant_y(0)
{
}

Plant::Plant(float x, float y):plant_x(x),plant_y(y)
{
}

void Plant::setPosition(float x, float y)
{
	plant_x = x;
	plant_y = y;
}

PlantPosition Plant::CreatePlant(float x, float y)
{
	return{ x, y };
}