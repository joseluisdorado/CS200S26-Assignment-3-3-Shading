#pragma once
namespace Rasterizer
{
	struct Texture
	{
		unsigned int width;
		unsigned int height;
		unsigned char* pixels;
	};

	//Color GetTexureColor(unsigned int u, unsigned int v, Texture* texture);
}