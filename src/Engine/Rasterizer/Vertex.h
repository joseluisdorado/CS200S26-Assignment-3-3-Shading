#pragma once

namespace Rasterizer
{
	struct Vertex
	{
		AEVec2 mPosition;
		Color  mColor;
		unsigned int mIndex;

		Vertex(const AEVec2 &position,const Color &color) {
			mPosition = position;
			mColor = color;
		}

		Vertex(const AEVec2& position, const Color& color, int index) {
			mPosition = position;
			mColor = color;
			mIndex = index;
		}
	};

	struct VtxPosColor
	{
		float x;
		float y;
		Color color;
	};

	struct VtxPosTextColor
	{
		float x;
		float y;
		Color color;
		float u;
		float v;
	};
}