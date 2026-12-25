// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F12750;
struct Object_143F12750_1;
struct Object_143F12750_2;
struct Object_143F12750_3;
struct Object_143F12750_4;
struct Object_143F12750_5;
struct Object_143F12750_5
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_143F12750_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(bool);
    virtual void Slot10(bool);
};
struct Object_143F12750_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9(int);
    virtual void Slot10(int);
};
struct Object_143F12750_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void Slot6();
    virtual void Slot7();
    virtual void Slot8();
    virtual void Slot9();
    virtual void Slot10(bool);
};
struct Object_143F12750_1
{
    char _unk0x00[0x8];
};
struct Object_143F12750
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x147];
    unsigned char n1A0;                     // 0x1A0
    char _unk0x1A1[0x7];
    Object_143F12750_4* p1A8;               // 0x1A8
    Object_143F12750_5* p1B0;               // 0x1B0
};

bool sub_0000000140369580();   // 0x0000000140369580
void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0
bool sub_0000000141592050();   // 0x0000000141592050
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0
void* sub_00000001415B16D0(void*, void*);   // 0x00000001415B16D0

// 0x0000000143F12750
void sub_0000000143F12750(Object_143F12750* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n58;
    Object_143F12750_1* pLocal2 = (Object_143F12750_1*)sub_000000014072C3C0(pLocal1);
    for (Object_143F12750_1* pLocal3 = (Object_143F12750_1*)sub_000000014072C3E0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143F12750_1* pLocal4 = pLocal2;
        Object_143F12750_2* pLocal5 = (Object_143F12750_2*)sub_000000014069DE00(pLocal4);
        pLocal5->Slot10(*(bool*)&nArg2);
    }
    if (!sub_0000000140369580())
    {
        Object_143F12750_3* pLocal6 = (Object_143F12750_3*)sub_00000001415B16D0(pArg1, (void*)"PauseText");
        if (pLocal6)
        {
            pLocal6->Slot9(0);
            pLocal6->Slot10(0);
        }
        void* pLocal7 = sub_00000001415B16D0(pArg1, (void*)"LogoWidget");
        if (pLocal7)
            sub_00000001415B0AE0(pLocal7, &pArg1->n1A0);
    }
    if (pArg1->p1A8 && pArg1->p1B0)
    {
        bool bLocal8 = sub_0000000141592050();
        pArg1->p1A8->Slot9(bLocal8);
        pArg1->p1A8->Slot10(bLocal8);
        pArg1->p1B0->Slot9(bLocal8);
        pArg1->p1B0->Slot10(bLocal8);
    }
}
