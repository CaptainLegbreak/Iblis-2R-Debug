// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432D19B0;
struct Object_1432D19B0_1;
struct Object_1432D19B0_10;
struct Object_1432D19B0_11;
struct Object_1432D19B0_12;
struct Object_1432D19B0_2;
struct Object_1432D19B0_3;
struct Object_1432D19B0_4;
struct Object_1432D19B0_5;
struct Object_1432D19B0_6;
struct Object_1432D19B0_7;
struct Object_1432D19B0_8;
struct Object_1432D19B0_9;
struct Object_1432D19B0_12
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432D19B0_11
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432D19B0_10
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432D19B0_9
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432D19B0_8
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432D19B0_7
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432D19B0_6
{
    char _unk0x00[0xB0];
    unsigned char nB0;                      // 0xB0
};
struct Object_1432D19B0_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432D19B0_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432D19B0_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432D19B0_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1432D19B0_1
{
    char _unk0x00[0xE8];
    Object_1432D19B0_2* pE8;                // 0xE8
    Object_1432D19B0_3* pF0;                // 0xF0
    Object_1432D19B0_4* pF8;                // 0xF8
    Object_1432D19B0_5* p100;               // 0x100
    char _unk0x108[0x30];
    unsigned char n138;                     // 0x138
};
struct Object_1432D19B0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    Object_1432D19B0_7* p48;                // 0x48
    Object_1432D19B0_8* p50;                // 0x50
    Object_1432D19B0_9* p58;                // 0x58
    Object_1432D19B0_10* p60;               // 0x60
    Object_1432D19B0_11* p68;               // 0x68
    Object_1432D19B0_12* p70;               // 0x70
};

void* sub_00000001432C4B90(void*);   // 0x00000001432C4B90
void* sub_00000001432C4C70(void*);   // 0x00000001432C4C70
void sub_00000001432D5810(void*, void*);   // 0x00000001432D5810
void sub_00000001432D5870(void*, void*);   // 0x00000001432D5870
void sub_00000001432D58D0(void*, void*);   // 0x00000001432D58D0
void* sub_00000001432DACE0(void*);   // 0x00000001432DACE0
void* sub_00000001432DAD00(void*);   // 0x00000001432DAD00
void sub_00000001432DAD40(void*);   // 0x00000001432DAD40
void* sub_00000001432DAE80(void*);   // 0x00000001432DAE80
void* sub_00000001432DAEB0(void*);   // 0x00000001432DAEB0

// 0x00000001432D19B0
void sub_00000001432D19B0(Object_1432D19B0* pArg1)
{
    void* pLocal1 = &pArg1->n28;
    Object_1432D19B0_1** pLocal2 = (Object_1432D19B0_1**)sub_00000001432C4B90(pLocal1);
    for (Object_1432D19B0_1** pLocal3 = (Object_1432D19B0_1**)sub_00000001432C4C70(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1432D19B0_1* pLocal4 = *pLocal2;
        if (pLocal4->pE8)
        {
            pLocal4->pE8->Slot2();
            pLocal4->pE8 = nullptr;
        }
        if (pLocal4->pF0)
        {
            pLocal4->pF0->Slot2();
            pLocal4->pF0 = nullptr;
        }
        if (pLocal4->pF8)
        {
            pLocal4->pF8->Slot2();
            pLocal4->pF8 = nullptr;
        }
        if (pLocal4->p100)
        {
            pLocal4->p100->Slot2();
            pLocal4->p100 = nullptr;
        }
        void* pLocal5 = &pLocal4->n138;
        Object_1432D19B0_6** pLocal6 = (Object_1432D19B0_6**)sub_00000001432DACE0(pLocal5);
        for (Object_1432D19B0_6** pLocal7 = (Object_1432D19B0_6**)sub_00000001432DAE80(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_1432D19B0_6* pLocal8 = *pLocal6;
            void* pLocal9 = &pLocal8->nB0;
            void** pLocal10 = (void**)sub_00000001432DAD00(pLocal9);
            for (void** pLocal11 = (void**)sub_00000001432DAEB0(pLocal9); pLocal10 != pLocal11; ++pLocal10)
            {
                void* pLocal12 = *pLocal10;
                sub_00000001432D5870(pArg1->p10, pLocal12);
            }
            sub_00000001432D5810(pArg1->p10, pLocal8);
        }
        sub_00000001432D58D0(pArg1->p10, pLocal4);
    }
    sub_00000001432DAD40(&pArg1->n28);
    if (pArg1->p48)
    {
        pArg1->p48->Slot2();
        pArg1->p48 = nullptr;
    }
    if (pArg1->p50)
    {
        pArg1->p50->Slot2();
        pArg1->p50 = nullptr;
    }
    if (pArg1->p58)
    {
        pArg1->p58->Slot2();
        pArg1->p58 = nullptr;
    }
    if (pArg1->p60)
    {
        pArg1->p60->Slot2();
        pArg1->p60 = nullptr;
    }
    if (pArg1->p68)
    {
        pArg1->p68->Slot2();
        pArg1->p68 = nullptr;
    }
    if (pArg1->p70)
    {
        pArg1->p70->Slot2();
        pArg1->p70 = nullptr;
    }
}
