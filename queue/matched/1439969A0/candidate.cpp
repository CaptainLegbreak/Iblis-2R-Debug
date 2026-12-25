// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143979360;
struct Object_1439969A0;
struct Object_1439969A0_1;
struct Object_1439969A0_2;
struct Object_1439969A0_2
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
    unsigned char n174;                     // 0x174
    char _unk0x175[0x3];
    Object_143979360* p178;                 // 0x178
};
struct Object_1439969A0_1
{
    char _unk0x00[0x8];
    Object_1439969A0_2* p08;                // 0x08
};
struct Object_1439969A0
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
void sub_0000000143996A70(void*, void*);   // 0x0000000143996A70

// 0x00000001439969A0
void sub_00000001439969A0(Object_1439969A0_1* pArg1, Object_1439969A0* pArg2)
{
    pArg2->Slot5(0);
    pArg1->p08->n174 = 1;
    void* pLocal1 = operator new(16);
    pArg1->p08->p178 = pLocal1 ? (Object_143979360*)sub_0000000143979070(pLocal1, pArg2, pArg1->p08->n170, 1) : nullptr;
    void* pLocal2 = sub_0000000143979360(pArg1->p08->p178, 0);
    sub_0000000143996A70(pArg1, pLocal2);
}
