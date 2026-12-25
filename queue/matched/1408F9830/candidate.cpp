// 0x00000001408F9830  D2Command\src\CommandDefinition.cpp
// D2R-only (D2Command): the base CommandDefinition::LoadAndRegister, which only logs that a derived class should
// have overridden it.

struct CommandDefinition
{
    void LoadAndRegister();
};

void LogWrite(const char* szChannel, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450

// 0x00000001408F9830
void CommandDefinition::LoadAndRegister()
{
    LogWrite("CommandDefinition", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Command\\src\\CommandDefinition.cpp", 30, "LoadAndRegister is expected to be overridden by derived classes.  This object will not be able to load.");
}
