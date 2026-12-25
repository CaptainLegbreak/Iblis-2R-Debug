// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FFCDC0;
struct Object_141007A60;
struct Object_141007A60
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* _unk0x10[1];
};
struct Object_140FFCDC0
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
    virtual void Slot29(void*, void*, void*);
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32(void*, int, int, int, void*);
};

extern char g_000000014A96B5F0[];   // 0x000000014A96B5F0
extern Object_140FFCDC0* g_000000014AFC50B8;   // 0x000000014AFC50B8

// 0x0000000141007A60
void* sub_0000000141007A60(void* pArg1, void* pArg2)
{
    Object_141007A60 tLocal1;
    tLocal1.p00 = pArg1;
    tLocal1.p08 = pArg2;
    void* pLocal2 = nullptr;
    void* pLocal3 = g_000000014A96B5F0;
    void* pLocal4;
    g_000000014AFC50B8->Slot29(&pLocal4, pLocal3, &pLocal2);
    g_000000014AFC50B8->Slot32(pLocal2, 0, 0, 2, &tLocal1);
    return pLocal2;
}
