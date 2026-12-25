// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141632CC0;
struct Object_141632CC0_1;
struct Object_141632CC0_1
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
    virtual void Slot10();
    virtual void* Slot11();
    char _unk0x08[0x161];
    unsigned char n169;                     // 0x169
    char _unk0x16A[0x136];
    unsigned char n2A0;                     // 0x2A0
    char _unk0x2A1[0x11F];
    unsigned char n3C0;                     // 0x3C0
};
struct Object_141632CC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x11F];
    unsigned char n130;                     // 0x130
    char _unk0x131[0x11F];
    unsigned char n250;                     // 0x250
    char _unk0x251[0x7];
    unsigned char n258;                     // 0x258
    char _unk0x259[0x27];
    unsigned char n280;                     // 0x280
    char _unk0x281[0x27];
    unsigned char n2A8;                     // 0x2A8
};

extern char g_0000000145FB3C80[];   // 0x0000000145FB3C80
void* InlineString16(void*);   // 0x0000000140339830
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* sub_00000001406A3090(void*);   // 0x00000001406A3090
void* sub_00000001407447A0(void*);   // 0x00000001407447A0
void* sub_0000000140754D70(void*, void*);   // 0x0000000140754D70
void* sub_00000001408966D0(void*);   // 0x00000001408966D0
void* sub_0000000141633680(void*, void*);   // 0x0000000141633680

// 0x0000000141632CC0
void* sub_0000000141632CC0(Object_141632CC0* pArg1, Object_141632CC0_1* pArg2)
{
    sub_0000000141633680(pArg1, pArg2->Slot11());
    pArg1->p00 = g_0000000145FB3C80;
    void* pLocal1 = &pArg1->n10;
    sub_0000000140754D70(pLocal1, sub_00000001406A3090(&pArg2->n2A0));
    void* pLocal2 = &pArg1->n130;
    sub_0000000140754D70(pLocal2, sub_00000001406A3090(&pArg2->n3C0));
    pArg1->n250 = pArg2->n169;
    InlineString16(&pArg1->n258);
    InlineString16(&pArg1->n280);
    InlineString16(&pArg1->n2A8);
    void* pLocal3 = sub_000000014069D660(pArg2, (void*)"Prompt");
    if (pLocal3)
    {
        void* pLocal4 = sub_00000001407447A0(pLocal3);
        if (pLocal4)
            Erase(&pArg1->n258, pLocal4);
    }
    void* pLocal5 = sub_00000001406A2C30(pArg2, (void*)"Confirm");
    if (pLocal5)
        Erase(&pArg1->n280, sub_00000001408966D0(pLocal5));
    void* pLocal6 = sub_00000001406A2C30(pArg2, (void*)"Dismiss");
    if (pLocal6)
        Erase(&pArg1->n2A8, sub_00000001408966D0(pLocal6));
    return pArg1;
}
