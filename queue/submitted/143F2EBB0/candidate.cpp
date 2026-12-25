// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141614900;
struct Object_143F2EBB0;
struct Object_143F2EBB0_1;
struct Object_143F2EBB0_1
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
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x27F];
    void* p3E8;                             // 0x3E8
};
struct Object_143F2EBB0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                      // 0x20
};

extern char g_00000001489C1700[];   // 0x00000001489C1700
void* InlineString16(void*);   // 0x0000000140339830
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
bool sub_00000001415B5DE0(void*);   // 0x00000001415B5DE0
int sub_0000000141614900(Object_141614900*);   // 0x0000000141614900
void* sub_0000000141633680(void*, void*);   // 0x0000000141633680
void* sub_0000000143F2E810(void*);   // 0x0000000143F2E810
void* sub_0000000143F2F5C0(void*, void*);   // 0x0000000143F2F5C0
void* sub_0000000143F30770(void*);   // 0x0000000143F30770
void* sub_0000000143F31AA0(void*, void*);   // 0x0000000143F31AA0
bool sub_0000000143F31BA0(void*);   // 0x0000000143F31BA0
void* sub_0000000143F329A0(void*);   // 0x0000000143F329A0

// 0x0000000143F2EBB0
void* sub_0000000143F2EBB0(Object_143F2EBB0* pArg1, Object_143F2EBB0_1* pArg2)
{
    sub_0000000141633680(pArg1, pArg2->Slot11());
    pArg1->p00 = g_00000001489C1700;
    void* pLocal1 = &pArg1->n10;
    sub_0000000143F2F5C0(pLocal1, nullptr);
    pArg1->n18 = -1;
    InlineString16(&pArg1->n20);
    if (pArg2 && sub_0000000143F31BA0(&pArg2->n168))
    {
        sub_0000000143F31AA0(&pArg1->n10, sub_0000000143F30770(&pArg2->n168));
        void* pLocal2 = sub_0000000143F2E810(pArg2);
        if (pLocal2)
        {
            Object_141614900* pLocal3 = (Object_141614900*)sub_0000000143F329A0(pLocal2);
            if (pLocal3 && sub_00000001415B5DE0(pLocal2))
                pArg1->n18 = sub_0000000141614900(pLocal3);
        }
        void* pLocal4 = pArg2->p3E8;
        if (pLocal4)
            Erase(&pArg1->n20, sub_00000001408F4AF0(pLocal4));
    }
    return pArg1;
}
