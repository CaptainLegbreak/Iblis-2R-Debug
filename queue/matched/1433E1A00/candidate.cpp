// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E1A00;
struct Object_1433E1A00
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual bool Slot7(void*);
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
    char _unk0x08[0x68];
    long long n70;                          // 0x70
    long long n78;                          // 0x78
    char _unk0x80[0x10];
    long long n90;                          // 0x90
    char _unk0x98[0xA4];
    int n13C;                               // 0x13C
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0

// 0x00000001433E1A00
unsigned char sub_00000001433E1A00(Object_1433E1A00* pArg1, long long nArg2, int* pArg3)
{
    if (sub_00000001433DF1F0(*pArg3))
        return 0;
    if (sub_00000001433DF1F0(pArg1->n13C))
    {
        *pArg3 = pArg1->n13C;
        return 0;
    }
    pArg1->Slot25();
    if (nArg2 < 0)
    {
        *pArg3 = 8;
        return 0;
    }
    long long nLocal1 = nArg2;
    if (nLocal1 < pArg1->n70 || nLocal1 > pArg1->n78)
    {
        *pArg3 = 8;
        return 0;
    }
    pArg1->n90 = nLocal1;
    return pArg1->Slot7(pArg3);
}
