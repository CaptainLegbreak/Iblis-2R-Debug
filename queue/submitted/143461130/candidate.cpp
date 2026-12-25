// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434172C0;
struct Object_143461130;
struct Object_143461130_1;
struct Object_143461130_2;
struct Object_143461130_3;
struct Object_143461130_3
{
    virtual void* Slot0(int);
};
struct Object_143461130_2
{
    virtual void* Slot0(int);
};
struct Object_143461130_1
{
    virtual void* Slot0(int);
};
struct Object_143461130
{
    void* p00;                              // 0x00
    char _unk0x08[0x140];
    Object_1434172C0* p148;                 // 0x148
    Object_143461130_1* p150;               // 0x150
    Object_143461130_1* p158;               // 0x158
    Object_143461130_1* p160;               // 0x160
    void* p168;                             // 0x168
    char _unk0x170[0x10];
    void* p180;                             // 0x180
    char _unk0x188[0x8];
    Object_143461130_2* p190;               // 0x190
    Object_143461130_3* p198;               // 0x198
};

extern char g_00000001481EE3C0[];   // 0x00000001481EE3C0
void* sub_00000001434172C0(Object_1434172C0*);   // 0x00000001434172C0
void sub_00000001434255A0(void*);   // 0x00000001434255A0
void sub_000000014349B9B0(void*);   // 0x000000014349B9B0
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x0000000143461130
void sub_0000000143461130(Object_143461130* pArg1)
{
    pArg1->p00 = g_00000001481EE3C0;
    if (pArg1->p150 != pArg1->p158 && pArg1->p150 != pArg1->p160)
    {
        Object_143461130_1* pLocal1 = pArg1->p150;
        void* pLocal2;
        if (pLocal1)
            pLocal2 = pLocal1->Slot0(1);
        else
            pLocal2 = nullptr;
    }
    pArg1->p150 = nullptr;
    Object_143461130_1* pLocal3 = pArg1->p158;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = pLocal3->Slot0(1);
    else
        pLocal4 = nullptr;
    pArg1->p150 = nullptr;
    Object_143461130_1* pLocal5 = pArg1->p160;
    void* pLocal6;
    if (pLocal5)
        pLocal6 = pLocal5->Slot0(1);
    else
        pLocal6 = nullptr;
    pArg1->p160 = nullptr;
    sub_00000001434172C0(pArg1->p148);
    if (pArg1->p168)
    {
        sub_000000014349B9B0(pArg1->p168);
        pArg1->p168 = nullptr;
    }
    if (pArg1->p180)
    {
        sub_000000014533DB30(pArg1->p180);
        pArg1->p180 = nullptr;
    }
    if (pArg1->p190)
    {
        Object_143461130_2* pLocal7 = pArg1->p190;
        void* pLocal8;
        if (pLocal7)
            pLocal8 = pLocal7->Slot0(1);
        else
            pLocal8 = nullptr;
        pArg1->p190 = nullptr;
    }
    if (pArg1->p198)
    {
        Object_143461130_3* pLocal9 = pArg1->p198;
        void* pLocal10;
        if (pLocal9)
            pLocal10 = pLocal9->Slot0(1);
        else
            pLocal10 = nullptr;
        pArg1->p198 = nullptr;
    }
    sub_00000001434255A0(pArg1);
}
