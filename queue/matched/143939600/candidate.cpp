// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143939600;
struct Object_143939600_1;
struct Object_143939600_2;
struct Object_143979360;
struct Object_143939600_2
{
    char _unk0x00[0xB0];
    int nB0;                                // 0xB0
    char _unk0xB4[0xC];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x7];
    Object_143979360* pC8;                  // 0xC8
};
struct Object_143939600_1
{
    char _unk0x00[0x8];
    Object_143939600_2* p08;                // 0x08
};
struct Object_143939600
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int);
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143939560(void*, void*);   // 0x0000000143939560
void* sub_0000000143979070(void*, void*, int, unsigned char);   // 0x0000000143979070
void* sub_0000000143979360(Object_143979360*, int);   // 0x0000000143979360

// 0x0000000143939600
void sub_0000000143939600(Object_143939600_1* pArg1, Object_143939600* pArg2)
{
    pArg2->Slot5(0);
    pArg1->p08->nC0 = 1;
    void* pLocal1 = operator new(16);
    pArg1->p08->pC8 = pLocal1 ? (Object_143979360*)sub_0000000143979070(pLocal1, pArg2, pArg1->p08->nB0, 1) : nullptr;
    void* pLocal2 = sub_0000000143979360(pArg1->p08->pC8, 0);
    sub_0000000143939560(pArg1, pLocal2);
}
