#include <AEEngine.h>
#include "Rasterizer.h"
#include "FragmentShaders.h"

namespace Rasterizer
{
	EBlendingMethod currentBlendingMethod = eBM_ALPHA;
	EWrappingMethod currentWrappingMethod = eWM_BORDER;


	// TODO
	// ------------------------------------------------------------------------
	/// \fn		FSFragmentColor
	/// \brief	Returns the fragment color.  
	Color FShaderColor(float* vertexData, void* shaderData)
	{
		return {};
	}

	// TODO
	// ------------------------------------------------------------------------
	/// \fn		FSFragmentColorInv
	/// \brief	Returns the fragment inverse color.  
	Color FShaderColorInv(float* vertexData, void* shaderData)
	{
		return {};
	}


	// TODO
	// ------------------------------------------------------------------------
	/// \fn		FSAlphaBlend
	/// \brief	Returns the resulting color of performing alpha blending 
	///			of the fragment color (RGBA) and the frame buffer color (RGB).
	Color FShaderAlphaBlend(float* vertexData, void* shaderData)
	{
		return {};
	}

	// TODO
	// ------------------------------------------------------------------------
	/// \fn		FSTextureBasic
	/// \brief	Returns the resulting color of performing alpha blending 
	///			of the fragment color (RGBA) and the frame buffer color (RGB).
	Color FShaderTextureBasic(float* vertexData, void* shaderData)
	{
		return {};
	}

	Color FShaderTextureBlending(float* vertexData, void* shaderData)
	{
		return {};
	}

	Color FShaderTextureWrapping(float* vertexData, void* shaderData)
	{
		return {};
	}

	void SetTextureBlendingMethod(EBlendingMethod method) {
		
	}

	EBlendingMethod GetTextureBlendingMethod() {
		return {};
	}

	void SetTextureWrappingMethod(EWrappingMethod method) {
		
	}

	EWrappingMethod GetTextureWrappingMethod() {
		return {};
	}
} // namespace Ratsterizer