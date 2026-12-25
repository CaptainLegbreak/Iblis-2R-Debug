// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437031F0;
struct Object_1437031F0_1;
struct Object_1437031F0_1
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
    virtual void Slot34();
    virtual bool Slot35(int, int, int, int, int);
};
struct Object_1437031F0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_0000000141983FC0();   // 0x0000000141983FC0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001437031F0
bool OpenOnScreenKeyboard(Object_1437031F0* pArg1)
{
    LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 62, (char const*)"OpenOnScreenKeyboard for x: %d y: %d w: %d h: %d", pArg1->n00, pArg1->n04, pArg1->n08, pArg1->n0C);
    Object_1437031F0_1* pLocal1 = (Object_1437031F0_1*)sub_0000000141983FC0();
    if (!pLocal1)
    {
        LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 66, (char const*)"OpenOnScreenKeyboard: not in steam mode");
        return false;
    }
    bool bLocal2 = pLocal1->Slot35(0, pArg1->n00, pArg1->n04, pArg1->n08, pArg1->n0C);
    if (bLocal2)
        LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 73, (char const*)"OpenOnScreenKeyboard: Success - Keyboard shown");
    else
        LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 77, (char const*)"OpenOnScreenKeyboard: Failure - Keyboard not shown");
    return bLocal2;
}
