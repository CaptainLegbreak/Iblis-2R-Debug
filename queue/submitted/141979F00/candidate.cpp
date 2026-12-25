// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141979F00;
struct Object_141979F00_1;
struct Object_141979F00_1
{
    void* _unk0x00[2];
};
struct Object_141979F00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void* Slot2(void*);
};

void* sub_000000014033BD50(void*);   // 0x000000014033BD50
void* sub_000000014033CCD0();   // 0x000000014033CCD0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000141979F00
void* sub_0000000141979F00(int nArg1)
{
    Object_141979F00* pLocal1 = (Object_141979F00*)sub_000000014033CCD0();
    if (!pLocal1)
        return (void*)-1;
    void* pLocal2;
    LogWrite((char const*)"PlatformServices", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\platform\\desktop_steam\\PlatformServicesDesktopSteam.cpp", 446, (char const*)"GetAccountId SteamID %llu", sub_000000014033BD50(pLocal1->Slot2(&pLocal2)));
    Object_141979F00_1 tLocal3;
    return sub_000000014033BD50(pLocal1->Slot2(&tLocal3));
}
