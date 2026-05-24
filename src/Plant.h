#pragma once
#include <vector>
#define PLANT_WIDTH 140
#define PLANT_HEIGHT 160

struct PlantPosition
{
	float x;
	float y;
};

class Plant
{
public:
	Plant();
	Plant(float x, float y);
	void setPosition(float x, float y);
	inline float getX() const { return plant_x; }
	inline float getY() const { return plant_y; }
	PlantPosition CreatePlant(float x,float y);
private:
	float plant_x;
	float plant_y;

};

