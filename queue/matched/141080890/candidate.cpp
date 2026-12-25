// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140390B90;
struct Object_140390BB0;
struct Object_140390BD0;
struct Object_140390C10;
struct Object_141080890;
struct Object_141080890_1;
struct Object_14149D8A0;
struct Object_141080890_1
{
    virtual void* Slot0(int);
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_141080890
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    char _unk0x38[0xA0];
    void* pD8;                              // 0xD8
    void* pE0;                              // 0xE0
    void* pE8;                              // 0xE8
    void* pF0;                              // 0xF0
};

void* sub_0000000140390B90(Object_140390B90*);   // 0x0000000140390B90
void* sub_0000000140390BB0(Object_140390BB0*);   // 0x0000000140390BB0
void* sub_0000000140390BD0(Object_140390BD0*);   // 0x0000000140390BD0
void* sub_0000000140390C10(Object_140390C10*);   // 0x0000000140390C10
void* sub_0000000140A2E750();   // 0x0000000140A2E750
void* sub_00000001410976D0(void*, void*);   // 0x00000001410976D0
void* sub_0000000141097770(void*, void*);   // 0x0000000141097770
void* sub_0000000141097810(void*, void*);   // 0x0000000141097810
void* sub_00000001410978B0(void*, void*);   // 0x00000001410978B0
void* sub_000000014109A580(void*);   // 0x000000014109A580
void sub_000000014109A880(void*);   // 0x000000014109A880
void* sub_000000014109B540(void*);   // 0x000000014109B540
void* sub_000000014149D1E0();   // 0x000000014149D1E0
void sub_000000014149D4B0(Object_14149D8A0*);   // 0x000000014149D4B0

// 0x0000000141080890
void sub_0000000141080890(Object_141080890* pArg1)
{
    if (pArg1->pD8)
    {
        void* pLocal1 = sub_0000000140390C10((Object_140390C10*)sub_0000000140A2E750());
        void* pLocal2 = pArg1->pD8;
        sub_00000001410978B0(pLocal1, pLocal2);
    }
    if (pArg1->pE0)
    {
        void* pLocal3 = sub_0000000140390B90((Object_140390B90*)sub_0000000140A2E750());
        void* pLocal4 = pArg1->pE0;
        sub_00000001410976D0(pLocal3, pLocal4);
    }
    if (pArg1->pE8)
    {
        void* pLocal5 = sub_0000000140390BD0((Object_140390BD0*)sub_0000000140A2E750());
        void* pLocal6 = pArg1->pE8;
        sub_0000000141097810(pLocal5, pLocal6);
    }
    if (pArg1->pF0)
    {
        void* pLocal7 = sub_0000000140390BB0((Object_140390BB0*)sub_0000000140A2E750());
        void* pLocal8 = pArg1->pF0;
        sub_0000000141097770(pLocal7, pLocal8);
    }
    Object_141080890* pLocal9 = pArg1;
    Object_141080890_1** pLocal10 = (Object_141080890_1**)sub_000000014109A580(pLocal9);
    for (Object_141080890_1** pLocal11 = (Object_141080890_1**)sub_000000014109B540(pLocal9); pLocal10 != pLocal11; ++pLocal10)
    {
        Object_141080890_1* pLocal12 = *pLocal10;
        pLocal12->Slot2();
        Object_141080890_1* pLocal13 = pLocal12;
        void* pLocal14;
        if (pLocal13)
            pLocal14 = pLocal13->Slot0(1);
        else
            pLocal14 = nullptr;
    }
    sub_000000014109A880(&pArg1->n00);
    pArg1->p18 = nullptr;
    pArg1->p20 = nullptr;
    pArg1->p28 = nullptr;
    pArg1->p30 = nullptr;
    sub_000000014149D4B0((Object_14149D8A0*)sub_000000014149D1E0());
}
