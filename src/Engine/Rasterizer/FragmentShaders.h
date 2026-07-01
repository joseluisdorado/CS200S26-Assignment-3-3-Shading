#ifndef CS200_FRAGMENT_SHADERS_H_
#define CS200_FRAGMENT_SHADERS_H_
// ----------------------------------------------------------------------------
namespace Rasterizer
{
	// PROVIDED
	/// -----------------------------------------------------------------------
	/// \enum	EBlendingMethod and EWrappingMethod
	/// \brief	Enumerations of all the internal algorithms used for texture blending and wrapping.
	enum EBlendingMethod { eBM_ALPHA, eBM_ADDITION, eBM_MODULATED };
	enum EWrappingMethod { eWM_BORDER, eWM_CLAMP, eWM_REPEAT, eWM_MIRROR };

	class FragmentInput
	{
		float x;
		float y;
		Color color;
	};
	
	struct TextureBlendingData
	{
		Texture* srcTexture;
		Texture* destTexture;
	};

	/// -----------------------------------------------------------------------
	// typedef the shader function 
	// Shader functions take as their first argument the fragment
	// data related to the pixel we are writing, that is its attributes. 
	// Additionally the FragentInput struct can be extended to include any other user data  
	typedef Color(*ShaderFunc)(float* vertexData, void* shaderData);

	/// TODO
	// ------------------------------------------------------------------------
	/// \fn		FSFragmentColor
	/// \brief	Returns the fragment color.  
	///	\param	fragData representing the fragment input. 
	///	\param	userData	Data specific to the shader. Expected to be NULL
	Color FShaderColor(float* vertexData, void* shaderData);

	/// TODO
	// ------------------------------------------------------------------------
	/// \fn		FSFragmentColorInv
	/// \brief	Returns the fragment inverse color
	///	\param	fragData float array representing the fragment. The memory
	///			layout of this array is expected to match the one of 
	///			Raterizer::VertexDefs::VtxPosColor.  
	///	\param	userData	Data specific to the shader. Expected to be NULL
	Color FShaderColorInv(float* vertexData, void* shaderData);
		

	// TODO
	// ------------------------------------------------------------------------
	/// \fn		FSAlphaBlend
	/// \brief	Returns the resulting color of performing alpha blending 
	///			of the fragment color (RGBA) and the frame buffer color (RGB).
	Color FShaderAlphaBlend(float* vertexData, void* shaderData);

	// TODO
	// ------------------------------------------------------------------------
	/// \fn		FSTextureBasic
	/// \brief	Returns the resulting color of performing a basic texture sampling 
	///	of an image using coordonates u,v.

	Color FShaderTextureBasic(float* vertexData, void* shaderData);

	// TODO
	// ------------------------------------------------------------------------
	/// \fn		FSTextureSampling
	/// \brief	Returns the resulting color of performing the sampling of two textures
	///	using coordinates u,v based on ECurrentBlendingMethod varaible.
	Color FShaderTextureBlending(float* vertexData, void* shaderData);

	// TODO
	// ------------------------------------------------------------------------
	/// \fn		FSTextureSampling
	/// \brief	Returns the resulting color of performing the wrapping of a texture
	///	using coordinates u,v based on ECurrentWrappingMethod varaible.
	Color FShaderTextureWrapping(float* vertexData, void* shaderData);

	// TODO
	// ------------------------------------------------------------------------
	/// \fn		SetTextureBlendingMethod
	/// \brief	Sets the current blending method used for blending.
	void SetTextureBlendingMethod(EBlendingMethod method);

	// TODO
	// ------------------------------------------------------------------------
	/// \fn		GetTextureBlendingMethod
	/// \brief	Returns the current blending method used for blending.

	EBlendingMethod GetTextureBlendingMethod();

	// TODO
	// ------------------------------------------------------------------------
	/// \fn		SetTextureWrappingMethod
	/// \brief	Sets the current warapping method used for sampling

	void SetTextureWrappingMethod(EWrappingMethod method);

	// TODO
	// ------------------------------------------------------------------------
	/// \fn		GetTextureWrappingMethod
	/// \brief	Returns the current warapping method used for sampling
	EWrappingMethod GetTextureWrappingMethod();
} // namespace Ratsterizer


// ----------------------------------------------------------------------------
#endif