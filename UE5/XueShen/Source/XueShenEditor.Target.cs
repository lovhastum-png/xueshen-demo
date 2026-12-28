using UnrealBuildTool;

public class XueShenEditorTarget : TargetRules
{
    public XueShenEditorTarget(TargetInfo Target) : base(Target)
    {
        Type = TargetType.Editor;
        DefaultBuildSettings = BuildSettingsVersion.Latest;
        IncludeOrderVersion = EngineIncludeOrderVersion.Latest;
        ExtraModuleNames.Add("XueShen");
    }
}
