using UnrealBuildTool;

public class Reclaimers : ModuleRules
{
	public Reclaimers(ReadOnlyTargetRules target) : base(target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(
			[
				"Core",
				"CoreUObject",
				"Engine",
				"InputCore",
				"EnhancedInput",

				"SingularisFirstPerson"
			]
		);
	}
}