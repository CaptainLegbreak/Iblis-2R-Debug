// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct IAllocator_415AEB00;
struct Object_140B3C040;
struct Object_140B40F20;
struct Object_140B40F20_1;
struct Object_140B40F20_2;
struct Object_140B40F20_3;
struct Object_140B40F20_4;
struct Object_140B40F20_5;
struct Object_140B40F20_6;
struct Object_140B40F20_7;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_140B40F20
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x18];
    unsigned char n28;                  // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x1F];
    unsigned char n68;                  // 0x68
    char _unk0x69[0xF];
    void* p78;                          // 0x78
    char _unk0x80[0x10];
    void* p90;                          // 0x90
    void* p98;                          // 0x98
};
struct Object_140B40F20_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B40F20_2
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B40F20_3
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_140B40F20_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B40F20_5
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140B40F20_6
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_140B40F20_7
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};
struct Interface_140B40F20
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_140B40F20_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_140B40F20_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_140B40F20_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_140B40F20_4
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_140B40F20_5
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_140B40F20_6
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

void sub_0000000140B3C040(Object_140B3C040*);   // 0x0000000140B3C040
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}

// 0x0000000140B40F20
void sub_0000000140B40F20(Object_140B40F20* pArg1)
{
    Object_140B40F20_1* pLocal1 = (Object_140B40F20_1*)(&pArg1->n28);
    Object_140B40F20_2* pLocal2 = (Object_140B40F20_2*)pLocal1;
    void* pLocal3 = &pLocal1->n20;
    for (; pLocal2 != pLocal3; pLocal2 = (Object_140B40F20_2*)(&pLocal2->n08))
    {
        void* pLocal4 = pLocal2->p00;
        if (pLocal4)
        {
            void* pLocal5 = bc::AllocatorInstance();
            ((Interface_140B40F20*)pLocal5)->vf4(pLocal4);
        }
    }
    Object_140B40F20_3* pLocal6 = (Object_140B40F20_3*)(&pArg1->n48);
    Object_140B40F20_4* pLocal7 = (Object_140B40F20_4*)pLocal6;
    void* pLocal8 = &pLocal6->n20;
    for (; pLocal7 != pLocal8; pLocal7 = (Object_140B40F20_4*)(&pLocal7->n08))
    {
        void* pLocal9 = pLocal7->p00;
        if (pLocal9)
        {
            void* pLocal10 = bc::AllocatorInstance();
            ((Interface_140B40F20_1*)pLocal10)->vf4(pLocal9);
        }
    }
    Object_140B40F20_5* pLocal11 = (Object_140B40F20_5*)(&pArg1->n68);
    Object_140B40F20_6* pLocal12 = (Object_140B40F20_6*)pLocal11;
    void* pLocal13 = &pLocal11->n10;
    for (; pLocal12 != pLocal13; pLocal12 = (Object_140B40F20_6*)(&pLocal12->n08))
    {
        void* pLocal14 = pLocal12->p00;
        if (pLocal14)
        {
            void* pLocal15 = bc::AllocatorInstance();
            ((Interface_140B40F20_2*)pLocal15)->vf4(pLocal14);
        }
    }
    if (pArg1->p78)
    {
        void* pLocal16 = bc::AllocatorInstance();
        ((Interface_140B40F20_3*)pLocal16)->vf4(Temp{ pArg1->p78 });
    }
    if (pArg1->p08)
    {
        void* pLocal17 = bc::AllocatorInstance();
        ((Interface_140B40F20_4*)pLocal17)->vf4(Temp{ pArg1->p08 });
    }
    if (pArg1->p90)
    {
        void* pLocal18 = bc::AllocatorInstance();
        ((Interface_140B40F20_5*)pLocal18)->vf4(Temp{ pArg1->p90 });
    }
    Object_140B40F20_7* pLocal19 = (Object_140B40F20_7*)pArg1->p98;
    void* pLocal20 = 0;
    while (pLocal19)
    {
        pLocal20 = pLocal19;
        pLocal19 = (Object_140B40F20_7*)pLocal19->p10;
        sub_0000000140B3C040((Object_140B3C040*)pLocal20);
    }
    void* pLocal21 = bc::AllocatorInstance();
    ((Interface_140B40F20_6*)pLocal21)->vf4(pArg1);
}
