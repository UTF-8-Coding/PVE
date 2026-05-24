#pragma once
#include <SDL3/SDL.h>
#include <SDL3/SDL_image.h>
#include <vector>

#include "Plant.h"


#define Width 2560
#define Height 1800

const int GRID_LEFT = 480;    // 草地左边距，按你的背景图调整
const int GRID_TOP = 230;    // 草地上边距，按你的背景图调整
const int GRID_ROWS = 5;     // 行数
const int GRID_COLS = 9;     // 列数
const int CELL_WIDTH = 215;
const int CELL_HEIGHT = 290;
class BackGround
{
public:
	BackGround();
	BackGround(uint16_t width,uint16_t height,SDL_Window* window, SDL_Renderer* renderer,SDL_Texture* texture, SDL_Texture* m_plantTexture);
	~BackGround();
	
	void init();//初始化窗口

	void loadBackground(const char* filePath);

	void loadPlant(const char* filePath);

	void render();//渲染

	std::vector<PlantPosition> plantLists;//植物列表
private:
	uint16_t m_width;
	uint16_t m_height;
	SDL_Window* m_window;
	SDL_Renderer* m_renderer;
	SDL_Texture* m_texture;
	SDL_Texture* m_plantTexture;

	SDL_FRect dstRect = { 0, 0, static_cast<float>(m_width), static_cast<float>(m_height) };



};