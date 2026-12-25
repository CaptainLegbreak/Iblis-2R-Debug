// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143703370;
struct Object_143703370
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
    virtual void Slot35();
    virtual void Slot36();
    virtual int Slot37(void*);
    virtual void* Slot38(int);
};

void* sub_0000000143703590();   // 0x0000000143703590
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143703370
unsigned char sub_0000000143703370(int nArg1)
{
    Object_143703370* pLocal1 = (Object_143703370*)sub_0000000143703590();
    if (!pLocal1)
    {
        LogWrite((char const*)"SteamDeck", 1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 87, (char const*)"IsSteamController: not in steam mode");
        return 0;
    }
    void* pLocal2 = pLocal1->Slot38(nArg1);
    if (!pLocal2)
    {
        LogWrite((char const*)"SteamDeck", 2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Os\\src\\SteamDeck.cpp", 94, (char const*)"IsSteamController: invalid handel");
        return 0;
    }
    int nLocal3;
    switch (pLocal1->Slot37(pLocal2))
    {
    default:
        nLocal3 = 0;
        break;
    case 1:
    case 14:
        nLocal3 = 1;
    }
    return (unsigned char)nLocal3;
}
