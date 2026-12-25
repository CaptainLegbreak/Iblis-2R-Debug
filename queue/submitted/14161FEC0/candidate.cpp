// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14161FEC0;
struct Object_14161FEC0_1;
struct Object_14161FEC0_1
{
    virtual void* Slot0(int);
};
struct Object_14161FEC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x80];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x17];
    unsigned char nA0;                      // 0xA0
    char _unk0xA1[0x38];
    unsigned char nD9;                      // 0xD9
};

extern char g_0000000145FB2790[];   // 0x0000000145FB2790
void* sub_000000014054C390();   // 0x000000014054C390
void sub_000000014054C410(void*);   // 0x000000014054C410
void sub_0000000141041810();   // 0x0000000141041810
void sub_00000001414189E0();   // 0x00000001414189E0
float sub_00000001415B0190(void*);   // 0x00000001415B0190
void sub_000000014162B490(void*);   // 0x000000014162B490
void* sub_000000014162F2F0(void*);   // 0x000000014162F2F0
void* sub_000000014162F640(void*);   // 0x000000014162F640

// 0x000000014161FEC0
float sub_000000014161FEC0(Object_14161FEC0* pArg1)
{
    pArg1->p00 = g_0000000145FB2790;
    sub_000000014054C410(sub_000000014054C390());
    sub_0000000141041810();
    if (!pArg1->nD9)
        sub_00000001414189E0();
    void* pLocal1 = &pArg1->n88;
    Object_14161FEC0_1** pLocal2 = (Object_14161FEC0_1**)sub_000000014162F2F0(pLocal1);
    for (Object_14161FEC0_1** pLocal3 = (Object_14161FEC0_1**)sub_000000014162F640(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_14161FEC0_1* pLocal4 = *pLocal2;
        Object_14161FEC0_1* pLocal5 = pLocal4;
        void* pLocal6;
        if (pLocal5)
            pLocal6 = pLocal5->Slot0(1);
        else
            pLocal6 = nullptr;
    }
    sub_000000014162B490(&pArg1->nA0);
    sub_000000014162B490(&pArg1->n88);
    return sub_00000001415B0190(pArg1);
}
