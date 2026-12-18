using UnrealBuildTool;
using System.Collections.Generic;

public class ViceHorizonTarget : TargetRules
{
	public ViceHorizonTarget(TargetInfo Target) : base(Target)
	{
		Type = TargetType.Game;
		DefaultBuildSettings = BuildSettingsVersion.V5;
		IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
		ExtraModuleNames.Add("ViceHorizon");
	}
}
