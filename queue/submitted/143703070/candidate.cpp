// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143703070;
struct Object_143703070
{
    virtual void Slot0();
    virtual void Slot1();
};

void* sub_0000000143703590();   // 0x0000000143703590
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143703070
void sub_0000000143703070()
{
    LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 32, (char const*)"Shutdown");
    Object_143703070* pLocal1 = (Object_143703070*)sub_0000000143703590();
    if (!pLocal1)
    {
        LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 37, (char const*)"SteamDeck::Shutdown: not in steam mode");
        return;
    }
    pLocal1->Slot1();
}
