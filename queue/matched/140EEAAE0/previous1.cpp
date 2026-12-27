// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EEAAE0;
struct Object_140EEAAE0_1;
struct Object_140EEAAE0_2;
struct UNIT;
struct Object_140EEAAE0_2
{
    char _unk0x00[0x1C4];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140EEAAE0_1
{
    Object_140EEAAE0* p00;                  // 0x00
    char _unk0x08[0x8];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    Object_140EEAAE0_2* p28;                // 0x28
};
struct Object_140EEAAE0
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_0000000140CC7D20(void*, void*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140CC97A0(D2GameStrc*, UNIT*, int, int, int);   // 0x0000000140CC97A0
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EEAAE0
void sub_0000000140EEAAE0(D2GameStrc* pArg1, UNIT* pArg2, Object_140EEAAE0_1* pArg3)
{
    Object_140EEAAE0* pLocal1 = pArg3->p00;
    Object_140EEAAE0_2* pLocal2 = pArg3->p28;
    if (pLocal1->n44 < pArg1->dwGameFrame)
    {
        sub_0000000140CC97A0(pArg1, pArg2, 0, 0, 0);
        return;
    }
    void* pLocal3 = pArg3->p10;
    if (!pLocal3)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    int nLocal5 = pArg3->n20;
    if (nLocal5 < 25 && sub_0000000140491090(pLocal4, 100) < 60)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[0], pLocal2->an1C4[0], pLocal3, 0, 0, 0);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
