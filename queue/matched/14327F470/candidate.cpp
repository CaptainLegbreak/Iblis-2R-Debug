// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct IAllocator_415AEB00;
struct Object_14101D360;
struct Object_14327F470;
struct Object_14327F470_1;
struct sub_00000001432A2040_Object;
struct Object_14327F470_1
{
    void* _unk0x00[2];
};
struct Object_14327F470
{
    virtual void Slot0();
    virtual void Slot1(void*, void*);
};
struct sub_00000001432A2040_Object
{
    IAllocator_415AEB00* pOwner;            // 0x00
    void* p08;                              // 0x08
    int _unk0x10;
    unsigned int n14;                       // 0x14
    void* _unk0x18[5];
    void* p40;                              // 0x40
    int n48;                                // 0x48
    int _unk0x4C;
    void* _unk0x50[10];
};
struct Object_14101D360
{
    void* p00;                              // 0x00
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_000000014327FF70(void*, void*);   // 0x000000014327FF70
void* sub_000000014327FFC0(void*, void*);   // 0x000000014327FFC0
void sub_0000000143280120(void*);   // 0x0000000143280120
void sub_0000000143280680(void*);   // 0x0000000143280680
void* sub_0000000143280B30();   // 0x0000000143280B30
void* sub_00000001432A2040(sub_00000001432A2040_Object*);   // 0x00000001432A2040
// iblis: differs the result is used here
void* sub_00000001432C3C00(void*);   // 0x00000001432C3C00
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x000000014327F470
void* sub_000000014327F470(Object_14101D360* pArg1, sub_00000001432A2040_Object* pArg2, Object_14327F470** pArg3)
{
    sub_00000001432A2040_Object tLocal1;
    tLocal1 = *pArg2;
    if (!tLocal1.pOwner)
        tLocal1.pOwner = FOG_GetAllocator();
    if (!tLocal1.p08)
        tLocal1.p08 = sub_0000000143280B30();
    if (!tLocal1.p40)
    {
        tLocal1.p40 = (void*)"Prism";
        tLocal1.n48 = 1;
    }
    Object_14327F470* pLocal2 = nullptr;
    void* pLocal3;
    Object_14327F470_1 tLocal4;
    sub_000000014327FF70(&tLocal4, sub_000000014327FFC0(&pLocal3, &pLocal2));
    if (tLocal1.n14 > 0)
        pLocal2 = (Object_14327F470*)sub_00000001432A2040(&tLocal1);
    else
        pLocal2 = (Object_14327F470*)sub_00000001432C3C00(&tLocal1);
    void* pLocal5;
    pLocal2->Slot1(&pLocal5, &tLocal1);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal5)))
    {
        pArg1->p00 = pLocal5;
        sub_0000000143280120(&tLocal4);
        return pArg1;
    }
    *pArg3 = pLocal2;
    sub_0000000143280680(&tLocal4);
    sub_000000014101D360(pArg1, 0);
    sub_0000000143280120(&tLocal4);
    return pArg1;
}
