// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14343B360;
struct Object_14343B360_1;
struct Object_14343B360_1
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
};
struct Object_14343B360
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
    virtual int Slot24();
    virtual int Slot25(int);
    virtual int Slot26(int);
    char _unk0x08[0x38];
    void* p40;                              // 0x40
};

char sub_0000000143428220(void*, void*);   // 0x0000000143428220
char sub_000000014343B2F0(void*, int, int);   // 0x000000014343B2F0

// 0x000000014343B360
unsigned char sub_000000014343B360(Object_14343B360_1* pArg1, Object_14343B360* pArg2)
{
    int nLocal1 = pArg2->Slot24();
    for (int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2)
    {
        int nLocal3;
        int nLocal4;
        if (!(nLocal4 = pArg2->Slot26(nLocal2), (nLocal3 = pArg2->Slot25(nLocal2), sub_000000014343B2F0(pArg1, nLocal3, nLocal4))))
            return 0;
    }
    void* pLocal5 = pArg1->p40;
    if (!sub_0000000143428220(pLocal5, pArg2->p40))
        return 0;
    return 1;
}
