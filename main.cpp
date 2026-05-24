#include <iostream>
#include "src/background.h"
int main()
{
	BackGround b;
	b.init();
	Plant p;
	const char* BackfilePath = "D:/visul/PVE/img/background.png";
	b.loadBackground(BackfilePath);
	const char* PlantfilePath = "D:/visul/PVE/img/plant.png";
	b.loadPlant(PlantfilePath);
	SDL_Event e;
	bool running = false;
	int PointX = 0;
	int PointY= 0;
	while (!running)
	{
		while (SDL_PollEvent(&e))
		{
			if (e.type == SDL_EVENT_QUIT)
				running = true;
			if (e.type == SDL_EVENT_KEY_DOWN)
			{
				if(e.key.key == SDLK_ESCAPE)
					running = true;
			}
			if (e.type == SDL_EVENT_MOUSE_BUTTON_DOWN)
			{
				if (e.button.button == SDL_BUTTON_LEFT)
				{
					PlantPosition newPlant;
					PointX=static_cast<int>(e.button.x - GRID_LEFT)/CELL_WIDTH;
					PointY=static_cast<int>(e.button.y - GRID_TOP)/CELL_HEIGHT;
					if (PointX < 0 || PointX >= GRID_COLS ||PointY < 0 || PointY >= GRID_ROWS)
					{
						break;
					}
					printf("¸ñ×Ó£º%d %d\n",PointX, PointY);
					for (auto& plant : b.plantLists)
					{
						int col = (plant.x - GRID_LEFT) / CELL_WIDTH;
						int row = (plant.y - GRID_TOP) / CELL_HEIGHT;
						if (col == PointX && row == PointY)
						{
							break;
						}
					}
					newPlant.x = GRID_LEFT + PointX * CELL_WIDTH + CELL_WIDTH / 2 - PLANT_WIDTH / 2;
					newPlant.y = GRID_TOP + PointY * CELL_HEIGHT + CELL_HEIGHT / 2 - PLANT_HEIGHT / 2;
					b.plantLists.push_back(newPlant);
				}
			}
		}
		b.render();
	}
	return 0;
}