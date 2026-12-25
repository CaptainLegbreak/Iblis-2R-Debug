// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1433C2E80;
struct Object_1433C2E80_1;
struct Object_1433C2E80_2;
struct Object_1433C2E80_3;
struct Object_1433C2E80_4;
struct Object_1433C2E80_5;
struct Object_1433C2E80_5
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1433C2E80_4
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433C2E80_3
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
};
struct Object_1433C2E80_2
{
    char _unk0x00[0x170];
    Object_1433C2E80_3* p170;               // 0x170
};
struct Object_1433C2E80_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x8F];
    Object_1433C2E80_4* pA0;                // 0xA0
    char _unk0xA8[0x4];
    unsigned int nAC;                       // 0xAC
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0xC7];
};
struct Object_1433C2E80
{
    char _unk0x00[0x30];
    Object_1433C2E80_5* p30;                // 0x30
    char _unk0x38[0x38];
    void* p70;                              // 0x70
};

void sub_00000001432CF8C0(void*, void*);   // 0x00000001432CF8C0

// 0x00000001433C2E80
void sub_00000001433C2E80(Object_1433C2E80* pArg1, Object_1433C2E80_1* pArg2)
{
    if (pArg1->p70)
    {
        for (unsigned int nLocal1 = 0; nLocal1 < pArg2->nAC; ++nLocal1)
        {
            Object_1433C2E80_2* pLocal2 = (Object_1433C2E80_2*)(&pArg2[(unsigned long long)nLocal1].nB0);
            if (pLocal2->p170)
            {
                pLocal2->p170->Slot2();
                pLocal2->p170 = nullptr;
            }
        }
        if (pArg2->pA0)
        {
            pArg2->pA0->Slot2();
            pArg2->pA0 = nullptr;
        }
        return;
    }
    sub_00000001432CF8C0(pArg1->p30->p20, &pArg2->n10);
}
