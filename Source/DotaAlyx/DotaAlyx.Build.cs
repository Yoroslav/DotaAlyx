// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class DotaAlyx : ModuleRules
{
	public DotaAlyx(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

        PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "HeadMountedDisplay", "NavigationSystem", "AIModule" });
    }
}
