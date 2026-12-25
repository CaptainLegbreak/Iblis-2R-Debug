// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347C170;
struct Object_14347C170_1;
struct Object_14347C170_2;
struct Object_14347C170_2
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    virtual void* Slot6();
};
struct Object_14347C170_1
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
    int n80;                                // 0x80
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    int nB0;                                // 0xB0
};
struct Object_14347C170
{
    void* p00;                              // 0x00
    char _unk0x08[0x70];
    void* p78;                              // 0x78
    int n80;                                // 0x80
    char _unk0x84[0x4];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x27];
    int nB0;                                // 0xB0
};

extern char g_00000001481F00D8[];   // 0x00000001481F00D8
void sub_00000001433D7CE0(void*);   // 0x00000001433D7CE0
int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
void* sub_0000000143427210(void*, void*, void*, void*);   // 0x0000000143427210
void sub_0000000143427580(void*, void*, void*);   // 0x0000000143427580
void* sub_0000000143427990(void*, int);   // 0x0000000143427990
void* sub_0000000143452660(void*);   // 0x0000000143452660
char sub_000000014347C500(int);   // 0x000000014347C500

// 0x000000014347C170
void* sub_000000014347C170(Object_14347C170* pArg1, Object_14347C170_1* pArg2, int* pArg3)
{
    sub_0000000143452660(pArg1);
    pArg1->p00 = g_00000001481F00D8;
    pArg1->p78 = pArg2->p78;
    pArg1->n80 = pArg2->n80;
    void* pLocal1 = &pArg1->n88;
    sub_0000000143427210(pLocal1, (void*)sub_00000001433D7CE0, nullptr, pArg3);
    pArg1->nB0 = 0;
    if (sub_000000014347C500(*pArg3))
    {
        int nLocal2 = sub_00000001433FEE50(&pArg2->n88);
        for (int nLocal3 = 0; nLocal3 < nLocal2; ++nLocal3)
        {
            void* pLocal4 = &pArg1->n88;
            void* pLocal5 = &pArg2->n88;
            Object_14347C170_2* pLocal6 = (Object_14347C170_2*)sub_0000000143427990(pLocal5, nLocal3);
            sub_0000000143427580(pLocal4, pLocal6->Slot6(), pArg3);
        }
        if (sub_000000014347C500(*pArg3))
            pArg1->nB0 = pArg2->nB0;
    }
    return pArg1;
}
