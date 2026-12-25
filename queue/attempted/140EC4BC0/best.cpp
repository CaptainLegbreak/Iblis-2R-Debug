// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EC4BC0;
struct Object_140EC4BC0_1;
struct Object_140EC4BC0_2;
struct UNIT;
struct Object_140EC4BC0_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EC4BC0_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x12C];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EC4BC0
{
    Object_140EC4BC0_2* p00;                // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140EC4BC0_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140C1F650(D2GameStrc*, UNIT*, UNIT*, int);   // 0x0000000140C1F650
UNIT* Validate(D2GameStrc*, UNIT*);   // 0x0000000140C9B350
int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC98F0(void*, void*, int);   // 0x0000000140CC98F0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EC4BC0
void sub_0000000140EC4BC0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EC4BC0* pArg3)
{
    void* pLocal1 = pArg3->p10;
    D2SeedStrc* pLocal2 = UNITS_GetSeed(pArg2);
    Object_140EC4BC0_1* pLocal3 = pArg3->p28;
    Object_140EC4BC0_2* pLocal4 = pArg3->p00;
    unsigned char nLocal5 = pArg3->n38;
    if (pLocal3->an1C4[0] >= 0 && pLocal4->n44 != 1 && sub_0000000140491090(pLocal2, 100) < pLocal3->an96[(unsigned long long)(unsigned int)nLocal5])
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal3->an1D4[0], pLocal3->an1C4[0], pLocal1, 0, 0, 0);
        sub_0000000140CC98F0(pArg1, pArg2, pLocal3->an90[(unsigned long long)(unsigned int)nLocal5]);
        pLocal4->n44 = 1;
        return;
    }
    if (pLocal4->n44 == 1)
        sub_0000000140C1F650(pArg1, pArg2, Validate(pArg1, pArg2), 1);
    sub_0000000140CC9980(pArg1, pArg2, pLocal3->an90[(unsigned long long)(unsigned int)nLocal5]);
}
