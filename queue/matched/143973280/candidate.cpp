// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143973280;
struct Object_143973280_1;
struct Object_143973280_2;
struct Object_143979360;
struct Object_143973280_2
{
    char _unk0x00[0x11C];
    unsigned char n11C;                     // 0x11C
    char _unk0x11D[0x3];
    int n120;                               // 0x120
    char _unk0x124[0x4];
    Object_143979360* p128;                 // 0x128
};
struct Object_143973280_1
{
    char _unk0x00[0x8];
    Object_143973280_2* p08;                // 0x08
};
struct Object_143973280
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5(int);
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void sub_0000000143973080(void*, void*);   // 0x0000000143973080
void* sub_0000000143979070(void*, void*, int, unsigned char);   // 0x0000000143979070
void* sub_0000000143979360(Object_143979360*, int);   // 0x0000000143979360

// 0x0000000143973280
void sub_0000000143973280(Object_143973280_1* pArg1, Object_143973280* pArg2)
{
    pArg2->Slot5(0);
    pArg1->p08->n11C = 1;
    void* pLocal1 = operator new(16);
    pArg1->p08->p128 = pLocal1 ? (Object_143979360*)sub_0000000143979070(pLocal1, pArg2, pArg1->p08->n120, 1) : nullptr;
    void* pLocal2 = sub_0000000143979360(pArg1->p08->p128, 0);
    sub_0000000143973080(pArg1, pLocal2);
}
