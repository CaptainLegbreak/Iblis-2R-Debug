// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143702FD0;
struct Object_143702FD0
{
    virtual void Slot0(bool);
};

void* sub_0000000143703590();   // 0x0000000143703590
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143702FD0
void sub_0000000143702FD0()
{
    LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 18, (char const*)"Init");
    Object_143702FD0* pLocal1 = (Object_143702FD0*)sub_0000000143703590();
    if (!pLocal1)
    {
        LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 23, (char const*)"SteamDeck::Init: not in steam mode");
        return;
    }
    pLocal1->Slot0(true);
}
