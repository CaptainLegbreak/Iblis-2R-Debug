// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern int g_000000014AF0AA78;   // 0x000000014AF0AA78
int sub_000000014199C060();   // 0x000000014199C060
void ReadLocalContainers(void*, int, unsigned char);   // 0x00000001419CFD30
class SaveSystem
{
// iblis: differs this caller does not show the class behind the pointer
public:
    static void* Get();   // 0x00000001419D0F70
};
void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014197C8F0
unsigned char sub_000000014197C8F0()
{
    LogWrite((void*)"PlatformServices", 1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 577, (void*)"SaveData::Initialize");
    g_000000014AF0AA78 = 1;
    void* pLocal1 = SaveSystem::Get();
    int nLocal2 = sub_000000014199C060();
    ReadLocalContainers(pLocal1, nLocal2, 1);
    return 1;
}
