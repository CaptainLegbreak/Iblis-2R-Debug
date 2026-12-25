// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434172C0;
struct Object_1434209E0;
struct Object_1434209E0_1;
struct Object_1434209E0_2;
struct Object_1434209E0_3;
struct Object_1434209E0_4;
struct Object_1434209E0_5;
struct Object_1434209E0_6;
struct Object_1434209E0_6
{
    virtual void* Slot0(int);
};
struct Object_1434209E0_5
{
    virtual void* Slot0(int);
};
struct Object_1434209E0_4
{
    virtual void* Slot0(int);
};
struct Object_1434209E0_3
{
    virtual void* Slot0(int);
};
struct Object_1434209E0_2
{
    virtual void* Slot0(int);
};
struct Object_1434209E0_1
{
    char _unk0x00[0x8];
    Object_1434172C0* p08;                  // 0x08
    Object_1434209E0_6* p10;                // 0x10
    char _unk0x18[0x8];
    Object_1434209E0* p20;                  // 0x20
    char _unk0x28[0x40];
    Object_1434209E0_2* p68;                // 0x68
    void* p70;                              // 0x70
    char _unk0x78[0x10];
    Object_1434209E0_4* p88;                // 0x88
    char _unk0x90[0x20];
    Object_1434209E0_5* pB0;                // 0xB0
    char _unk0xB8[0x8];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x8];
    void* pD0;                              // 0xD0
};
struct Object_1434209E0
{
    virtual void* Slot0(int);
};

void sub_00000001433D7BF0(void*);   // 0x00000001433D7BF0
void sub_00000001433D7C20(void*);   // 0x00000001433D7C20
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_00000001434172C0(Object_1434172C0*);   // 0x00000001434172C0
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void sub_0000000145343840(void*);   // 0x0000000145343840

// 0x00000001434209E0
void sub_00000001434209E0(Object_1434209E0_1* pArg1)
{
    Object_1434209E0* pLocal1 = pArg1->p20;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = pLocal1->Slot0(1);
    else
        pLocal2 = nullptr;
    pArg1->p20 = nullptr;
    for (int nLocal3 = 1; nLocal3 < sub_00000001433FEE50(pArg1->p68); ++nLocal3)
    {
        Object_1434209E0_2* pLocal4 = pArg1->p68;
        Object_1434209E0_3* pLocal5 = (Object_1434209E0_3*)sub_0000000143427990(pLocal4, nLocal3);
        if (pLocal5)
        {
            Object_1434209E0_3* pLocal6 = pLocal5;
            void* pLocal7;
            if (pLocal6)
                pLocal7 = pLocal6->Slot0(1);
            else
                pLocal7 = nullptr;
        }
    }
    Object_1434209E0_2* pLocal8 = pArg1->p68;
    void* pLocal9;
    if (pLocal8)
        pLocal9 = pLocal8->Slot0(1);
    else
        pLocal9 = nullptr;
    pArg1->p68 = nullptr;
    void* pLocal10 = pArg1->p70;
    sub_00000001433D7C20(pLocal10);
    pArg1->p70 = nullptr;
    Object_1434209E0_4* pLocal11 = pArg1->p88;
    void* pLocal12;
    if (pLocal11)
        pLocal12 = pLocal11->Slot0(1);
    else
        pLocal12 = nullptr;
    pArg1->p88 = nullptr;
    Object_1434209E0_5* pLocal13 = pArg1->pB0;
    void* pLocal14;
    if (pLocal13)
        pLocal14 = pLocal13->Slot0(1);
    else
        pLocal14 = nullptr;
    pArg1->pB0 = nullptr;
    void* pLocal15 = pArg1->pC0;
    sub_00000001433D7BF0(pLocal15);
    pArg1->pC0 = nullptr;
    if (pArg1->p08)
    {
        sub_00000001434172C0(pArg1->p08);
        pArg1->p08 = nullptr;
    }
    if (pArg1->p10)
    {
        Object_1434209E0_6* pLocal16 = pArg1->p10;
        void* pLocal17;
        if (pLocal16)
            pLocal17 = pLocal16->Slot0(1);
        else
            pLocal17 = nullptr;
        pArg1->p10 = nullptr;
    }
    sub_0000000145343840(pArg1->pD0);
    pArg1->pD0 = nullptr;
}
