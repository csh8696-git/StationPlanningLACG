using UnrealBuildTool;

public class StationPlanningLRCGUI : ModuleRules
{
	public StationPlanningLRCGUI(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"NavigationSystem",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"Niagara",
			"UMG",
			"Slate",
            "SlateCore",
            "StationPlanningLRCG"
        });

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"StationPlanningLRCG",
			"StationPlanningLRCG/Variant_Strategy",
			"StationPlanningLRCG/Variant_Strategy/UI",
			"StationPlanningLRCG/Variant_TwinStick",
			"StationPlanningLRCG/Variant_TwinStick/AI",
			"StationPlanningLRCG/Variant_TwinStick/Gameplay",
			"StationPlanningLRCG/Variant_TwinStick/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
