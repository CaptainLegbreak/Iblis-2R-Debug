// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CBEC0;
struct Object_1444CBEC0_1;
struct Object_1444CBEC0_2;
struct Object_1444CBEC0_2
{
    char _unk0x00[0xFF8];
};
struct Object_1444CBEC0_1
{
    char _unk0x00[0x1ADE8];
    Object_1444CBEC0* p1ADE8;               // 0x1ADE8
    Object_1444CBEC0_2* p1ADF0;             // 0x1ADF0
};
struct Object_1444CBEC0
{
    char _unk0x00[0x328];
};

void sub_00000001442BA720(void*);   // 0x00000001442BA720
void sub_00000001444CC350(void*);   // 0x00000001444CC350
void sub_00000001444CC650(void*);   // 0x00000001444CC650

// 0x00000001444CBEC0
void sub_00000001444CBEC0(Object_1444CBEC0_1* pArg1)
{
    int nLocal1 = 85;
    int nLocal2 = 0;
    for (; nLocal2 < 64; ++nLocal2)
    {
        sub_00000001444CC350(&pArg1->p1ADE8[nLocal2]);
    }
    nLocal2 = 0;
    for (; nLocal2 < nLocal1; ++nLocal2)
    {
        sub_00000001444CC650(&pArg1->p1ADF0[nLocal2]);
    }
    sub_00000001442BA720(pArg1->p1ADF0);
    pArg1->p1ADF0 = nullptr;
    sub_00000001442BA720(pArg1->p1ADE8);
    pArg1->p1ADE8 = nullptr;
}
