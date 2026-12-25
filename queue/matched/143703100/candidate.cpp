// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143703100;
struct Object_143703100
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual bool Slot34();
};

void* sub_0000000141983FC0();   // 0x0000000141983FC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143703100
unsigned char sub_0000000143703100()
{
    LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 46, (char const*)"IsSteamDeck");
    Object_143703100* pLocal1 = (Object_143703100*)sub_0000000141983FC0();
    if (!pLocal1)
    {
        LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 50, (char const*)"IsSteamDeck: not in steam mode");
        return 0;
    }
    bool bLocal2 = pLocal1->Slot34();
    LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 55, (char const*)"IsSteamDeck: %s", bLocal2 ? (void*)"yes" : (void*)"no");
    return bLocal2;
}
