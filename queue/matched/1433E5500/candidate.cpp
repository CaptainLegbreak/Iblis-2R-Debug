// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433E5500;
struct Object_1433E5500_1;
struct Object_1434172C0;
struct Object_1433E5500_1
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
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot50();
    virtual int Slot51(void*, void*, int, void*);
};
struct Object_1433E5500
{
    char _unk0x00[0x40];
};
struct Object_1434172C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    int n28;                                // 0x28
    int n2C;                                // 0x2C
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
    void* p58;                              // 0x58
    void* p60;                              // 0x60
    void* p68;                              // 0x68
    void* p70;                              // 0x70
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    void* p80;                              // 0x80
    int n88;                                // 0x88
    int n8C;                                // 0x8C
};

char sub_00000001433DF1F0(int);   // 0x00000001433DF1F0
void* sub_00000001434172C0(Object_1434172C0*);   // 0x00000001434172C0
void* sub_00000001434176A0(void*, void*, void*);   // 0x00000001434176A0
void* sub_0000000143417710(void*, void*, void*);   // 0x0000000143417710
void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x00000001433E5500
int sub_00000001433E5500(Object_1433E5500_1* pArg1, void* pArg2, Object_1433E5500* pArg3, int nArg4, int* pArg5)
{
    Object_1434172C0 tLocal1;
    tLocal1.n00 = 0x345AD82C;
    tLocal1.n04 = 0;
    tLocal1.n08 = 0;
    tLocal1.n0C = 144;
    tLocal1.p10 = nullptr;
    tLocal1.n18 = 0;
    tLocal1.n1C = 0;
    tLocal1.p20 = nullptr;
    tLocal1.n28 = 0;
    tLocal1.n2C = 0;
    tLocal1.p30 = nullptr;
    tLocal1.p38 = nullptr;
    tLocal1.p40 = nullptr;
    tLocal1.p48 = nullptr;
    tLocal1.p50 = nullptr;
    tLocal1.p58 = nullptr;
    tLocal1.p60 = nullptr;
    tLocal1.p68 = nullptr;
    tLocal1.p70 = nullptr;
    tLocal1.n78 = 0;
    tLocal1.n7C = 0;
    tLocal1.p80 = nullptr;
    tLocal1.n88 = 0;
    tLocal1.n8C = 0;
    sub_0000000143417710(&tLocal1, pArg2, pArg5);
    if (sub_00000001433DF1F0(*pArg5))
        return 0;
    Object_1434172C0** pLocal2 = (Object_1434172C0**)sub_000000014533DA20((void*)((long long)nArg4 << 3));
    if (!pLocal2)
    {
        *pArg5 = 7;
        return 0;
    }
    int nLocal3 = 0;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        pLocal2[nLocal3] = (Object_1434172C0*)sub_00000001434176A0(nullptr, &pArg3[nLocal3], pArg5);
    }
    int nLocal4 = pArg1->Slot51(&tLocal1, pLocal2, nArg4, pArg5);
    nLocal3 = 0;
    for (; nLocal3 < nArg4; ++nLocal3)
    {
        sub_00000001434172C0(pLocal2[nLocal3]);
    }
    sub_000000014533DB30(pLocal2);
    sub_00000001434172C0(&tLocal1);
    return nLocal4;
}
