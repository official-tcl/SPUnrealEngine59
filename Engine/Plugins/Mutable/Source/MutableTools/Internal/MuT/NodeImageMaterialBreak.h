// Copyright Epic Games, Inc. All Rights Reserved.
// Use of this file is governed by the Unreal Engine End User License Agreement in LICENSE.txt (https://www.unrealengine.com/eula), unless a custom license from Epic governs your use.

#pragma once

#include "MuT/Node.h"
#include "MuT/NodeImage.h"
#include "MuR/Ptr.h"
#include "MuT/NodeMaterial.h"
#include "MuR/Material.h"

#define UE_API MUTABLETOOLS_API

namespace UE::Mutable::Private
{
	/** NodeImageMaterialBreak class. */
	class NodeImageMaterialBreak : public NodeImage
	{
	public:

		Ptr<NodeMaterial> MaterialSource;
		FParameterKey ParameterKey;

#if SP_MUTABLE_SWIZZLE_BUG
		/** True when the broken pin is a Texture Object: the engine texture is handed over untouched, so it needs no Normal LA swizzle. */
		bool bIsPassthrough = false;
#endif

	public:

		// Node Interface
		virtual const FNodeType* GetType() const override { return &StaticType; }
		static const FNodeType* GetStaticType() { return &StaticType; }

	protected:

		/** Forbidden. Manage with the Ptr<> template. */
		~NodeImageMaterialBreak() = default;

	private:

		static UE_API FNodeType StaticType;
	};
}

#undef UE_API
