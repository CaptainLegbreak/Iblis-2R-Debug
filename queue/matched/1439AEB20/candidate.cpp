// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143979360;
struct Object_1439AEB20;
struct Object_1439AEB20_1;
struct Object_1439AEB20_2;
struct Object_1439AEB20_2
{
    char _unk0x00[0x144];
    unsigned char n144;                     // 0x144
    char _unk0x145[0x3];
    int n148;                               // 0x148
    char _unk0x14C[0x4];
    Object_143979360* p150;                 // 0x150
};
struct Object_1439AEB20_1
{
    char _unk0x00[0x8];
    Object_1439AEB20_2* p08;                // 0x08
};
struct Object_1439AEB20
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int);
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143979070(void*, void*, int, unsigned char);   // 0x0000000143979070
void* sub_0000000143979360(Object_143979360*, int);   // 0x0000000143979360
void sub_00000001439AE8C0(void*, void*);   // 0x00000001439AE8C0

// 0x00000001439AEB20
void sub_00000001439AEB20(Object_1439AEB20_1* pArg1, Object_1439AEB20* pArg2)
{
    pArg2->Slot5(0);
    void* pLocal1 = operator new(16);
    pArg1->p08->p150 = pLocal1 ? (Object_143979360*)sub_0000000143979070(pLocal1, pArg2, pArg1->p08->n148, 1) : nullptr;
    pArg1->p08->n144 = 1;
    void* pLocal2 = sub_0000000143979360(pArg1->p08->p150, 0);
    sub_00000001439AE8C0(pArg1, pLocal2);
}
