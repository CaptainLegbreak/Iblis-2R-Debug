// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143427990_This;
struct Object_14349C830;
struct Object_14349C830_1;
struct Object_14349C830_2;
struct Object_14349C830_3;
struct Object_143427990_This
{
    void* sub_0000000143427990(int);   // 0x0000000143427990
    // iblis: differs a call through the object: the caller computes it first
    char _unk0x00[0x8];
};
struct Object_14349C830_3
{
    virtual void* Slot0(int);
};
struct Object_14349C830_2
{
    virtual void* Slot0(int);
};
struct Object_14349C830_1
{
    virtual void* Slot0(int);
};
struct Object_14349C830
{
    void* p00;                              // 0x00
    char _unk0x08[0x20];
    Object_14349C830_2* p28;                // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x10];
    void* p60;                              // 0x60
    Object_14349C830_1* p68;                // 0x68
    void* p70;                              // 0x70
    void* p78;                              // 0x78
    void* p80;                              // 0x80
    void* p88;                              // 0x88
    Object_14349C830_3* p90;                // 0x90
};

extern char g_00000001481F3CF8[];   // 0x00000001481F3CF8
void* sub_000000014349D5F0(void*, int);   // 0x000000014349D5F0
void* sub_000000014349D6D0(void*, int);   // 0x000000014349D6D0
void* sub_000000014349D740(void*, int);   // 0x000000014349D740

// 0x000000014349C830
void sub_000000014349C830(Object_14349C830* pArg1)
{
    pArg1->p00 = g_00000001481F3CF8;
    for (int nLocal1 = 0; ; ++nLocal1)
    {
        Object_14349C830_1* pLocal2 = pArg1->p68;
        void* pLocal3 = ((Object_143427990_This*)pLocal2)->sub_0000000143427990(nLocal1);
        if (!pLocal3)
            break;
        void* pLocal4 = pLocal3;
        void* pLocal5;
        if (pLocal4)
            pLocal5 = sub_000000014349D5F0(pLocal4, 1);
        else
            pLocal5 = nullptr;
    }
    Object_14349C830_1* pLocal6 = pArg1->p68;
    void* pLocal7;
    if (pLocal6)
        pLocal7 = pLocal6->Slot0(1);
    else
        pLocal7 = nullptr;
    void* pLocal8 = pArg1->p60;
    void* pLocal9;
    if (pLocal8)
        pLocal9 = sub_000000014349D6D0(pLocal8, 1);
    else
        pLocal9 = nullptr;
    void* pLocal10 = pArg1->p70;
    void* pLocal11;
    if (pLocal10)
        pLocal11 = sub_000000014349D740(pLocal10, 1);
    else
        pLocal11 = nullptr;
    void* pLocal12 = pArg1->p78;
    void* pLocal13;
    if (pLocal12)
        pLocal13 = sub_000000014349D740(pLocal12, 1);
    else
        pLocal13 = nullptr;
    void* pLocal14 = pArg1->p80;
    void* pLocal15;
    if (pLocal14)
        pLocal15 = sub_000000014349D740(pLocal14, 1);
    else
        pLocal15 = nullptr;
    void* pLocal16 = pArg1->p88;
    void* pLocal17;
    if (pLocal16)
        pLocal17 = sub_000000014349D740(pLocal16, 1);
    else
        pLocal17 = nullptr;
    void* pLocal18 = pArg1->p30;
    void* pLocal19;
    if (pLocal18)
        pLocal19 = sub_000000014349D5F0(pLocal18, 1);
    else
        pLocal19 = nullptr;
    void* pLocal20 = pArg1->p38;
    void* pLocal21;
    if (pLocal20)
        pLocal21 = sub_000000014349D5F0(pLocal20, 1);
    else
        pLocal21 = nullptr;
    void* pLocal22 = pArg1->p40;
    void* pLocal23;
    if (pLocal22)
        pLocal23 = sub_000000014349D5F0(pLocal22, 1);
    else
        pLocal23 = nullptr;
    void* pLocal24 = pArg1->p48;
    void* pLocal25;
    if (pLocal24)
        pLocal25 = sub_000000014349D5F0(pLocal24, 1);
    else
        pLocal25 = nullptr;
    Object_14349C830_2* pLocal26 = pArg1->p28;
    void* pLocal27;
    if (pLocal26)
        pLocal27 = pLocal26->Slot0(1);
    else
        pLocal27 = nullptr;
    Object_14349C830_3* pLocal28 = pArg1->p90;
    void* pLocal29;
    if (pLocal28)
    {
        pLocal29 = pLocal28->Slot0(1);
        return;
    }
    pLocal29 = nullptr;
}
