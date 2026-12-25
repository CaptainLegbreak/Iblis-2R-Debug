// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143287740;
struct Object_143287740_1;
struct Object_143287740_2;
struct Object_143287740_2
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
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void* Slot45(void*, void*, void*);
};
struct Object_143287740
{
    void* _unk0x00[1];
    long long n08;                          // 0x08
    void* _unk0x10[1];
};
struct Object_143287740_1
{
    char _unk0x00[0x80];
    unsigned int n80;                       // 0x80
    char _unk0x84[0xC];
    long long n90;                          // 0x90
    char _unk0x98[0x28];
    Object_143287740_2* pC0;                // 0xC0
    Object_143287740 tC8;                   // 0xC8
    unsigned long long nE0;                 // 0xE0
};

bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0

// 0x0000000143287740
unsigned char sub_0000000143287740(Object_143287740_1* pArg1, void** pArg2, void** pArg3, long long nArg4)
{
    Object_143287740 tLocal1;
    tLocal1 = pArg1->tC8;
    tLocal1.n08 = (unsigned long long)pArg1->n80 * nArg4;
    if (pArg1->n90 + tLocal1.n08 > pArg1->nE0)
        return 0;
    void* pLocal2;
    void* pLocal3;
    if (!sub_000000014101F7F0((unsigned char*)pArg1->pC0->Slot45(&pLocal2, &tLocal1, &pLocal3)))
        return 0;
    *pArg2 = nullptr;
    *pArg3 = pLocal3;
    return 1;
}
