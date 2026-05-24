#include "background.h"
#include <iostream>


BackGround::BackGround() :m_width(Width), m_height(Height), m_window(NULL), m_renderer(NULL),m_texture(NULL), m_plantTexture(NULL)
{
}

BackGround::BackGround(uint16_t width, uint16_t height, SDL_Window* window, SDL_Renderer* renderer, SDL_Texture* texture, SDL_Texture* plantTexture):
	m_width(width),
	m_height(height),
	m_window(window),
	m_renderer(renderer),
	m_texture(texture),
	m_plantTexture(plantTexture)
{
}

BackGround::~BackGround()
{
	if (m_plantTexture) SDL_DestroyTexture(m_plantTexture);
	if (m_texture) SDL_DestroyTexture(m_texture);
	if (m_renderer) SDL_DestroyRenderer(m_renderer);
	if (m_window) SDL_DestroyWindow(m_window);
	SDL_Quit();
}

void BackGround::init()
{
	m_window = SDL_CreateWindow("PVE", m_width, m_height, SDL_WINDOW_OPENGL);


	if (m_window == nullptr)
	{
		std::cout << "SDL_CreateWindow failed:" << SDL_GetError() << std::endl;
	}

	m_renderer = SDL_CreateRenderer(m_window, NULL);

	if (m_renderer == nullptr)
	{
		std::cout << "SDL_CreateRenderer failed:" << SDL_GetError() << std::endl;
	}
}

void BackGround::loadBackground(const char* filePath)
{
	// ¼ÓÔØ±³¾°Í¼Æ¬
	m_texture = IMG_LoadTexture(m_renderer, filePath);

	if (m_texture == nullptr)
	{
		std::cout << "IMG_LoadTexture ±³¾°Ê§°Ü: " << SDL_GetError() << std::endl;
		return;
	}
}

void BackGround::loadPlant(const char* filePath)
{
	//¼ÓÔØÖ²ÎïÍ¼Æ¬
	m_plantTexture = IMG_LoadTexture(m_renderer, filePath);

	if (m_plantTexture == nullptr)
	{
		std::cout << "IMG_LoadTexture Ö²ÎïÊ§°Ü: " << SDL_GetError() << std::endl;
		return;
	}
	if (SDL_SetTextureBlendMode(m_plantTexture, SDL_BLENDMODE_BLEND) != 0)
	{
		std::cerr << "SDL_SetTextureBlendMode failed: " << SDL_GetError() << std::endl;
	}
}

void BackGround::render()
{
	SDL_RenderClear(m_renderer);

	SDL_RenderTexture(m_renderer,m_texture,NULL,&dstRect);

	for (const auto& p : plantLists)
	{
		SDL_FRect plantRect = { p.x,p.y, PLANT_WIDTH, PLANT_HEIGHT };
		SDL_RenderTexture(m_renderer, m_plantTexture, NULL, &plantRect);
	}

	SDL_RenderPresent(m_renderer);
}
