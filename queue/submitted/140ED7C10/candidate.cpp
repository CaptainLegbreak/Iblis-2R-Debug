// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140ED7C10;
struct Object_140ED7C10_1;
struct Object_140ED7C10_2;
struct UNIT;
struct Object_140ED7C10_2
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140ED7C10_1
{
    char _unk0x00[0x90];
    short an90[1];                          // 0x90
    char _unk0x92[0x4];
    short an96[1];                          // 0x96
    char _unk0x98[0x4];
    short an9C[1];                          // 0x9C
    char _unk0x9E[0x4];
    short anA2[1];                          // 0xA2
    char _unk0xA4[0x4];
    short anA8[1];                          // 0xA8
    char _unk0xAA[0x4];
    short anAE[1];                          // 0xAE
    char _unk0xB0[0x114];
    short an1C4[1];                         // 0x1C4
    char _unk0x1C6[0xE];
    unsigned char an1D4[1];                 // 0x1D4
};
struct Object_140ED7C10
{
    Object_140ED7C10_2* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x10];
    Object_140ED7C10_1* p28;                // 0x28
    char _unk0x30[0x8];
    unsigned char n38;                      // 0x38
};
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

int sub_0000000140CC7D20(D2GameStrc*, UNIT*, unsigned char, int, void*, int, int, unsigned char);   // 0x0000000140CC7D20
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140ED7C10
void sub_0000000140ED7C10(D2GameStrc* pArg1, UNIT* pArg2, Object_140ED7C10* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    Object_140ED7C10_1* pLocal2 = pArg3->p28;
    Object_140ED7C10_2* pLocal3 = pArg3->p00;
    unsigned char nLocal4 = pArg3->n38;
    if (pLocal3->n48 == 0)
        pLocal3->n48 = pLocal2->an90[(unsigned long long)(unsigned int)nLocal4];
    if (pArg1->dwGameFrame < pLocal3->n4C)
    {
        sub_0000000140CC9980(pArg1, pArg2, 10);
        return;
    }
    if (pLocal2->an1C4[0] >= 0 && pLocal3->n44 == 0)
    {
        sub_0000000140CC7D20(pArg1, pArg2, pLocal2->an1D4[0], pLocal2->an1C4[0], pLocal1, 0, 0, 0);
        --pLocal3->n48;
        if (pLocal3->n48 <= 0)
        {
            pLocal3->n44 = 1;
            pLocal3->n48 = pLocal2->anA2[(unsigned long long)(unsigned int)nLocal4];
            pLocal3->n4C = pLocal2->an9C[(unsigned long long)(unsigned int)nLocal4] + pArg1->dwGameFrame;
        }
        else
            pLocal3->n4C = pLocal2->an96[(unsigned long long)(unsigned int)nLocal4] + pArg1->dwGameFrame;
        return;
    }
    else
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        --pLocal3->n48;
        if (pLocal3->n48 <= 0)
        {
            pLocal3->n44 = 0;
            pLocal3->n48 = pLocal2->an90[(unsigned long long)(unsigned int)nLocal4];
            pLocal3->n4C = pLocal2->anA8[(unsigned long long)(unsigned int)nLocal4] + pArg1->dwGameFrame;
            return;
        }
        pLocal3->n4C = pLocal2->anAE[(unsigned long long)(unsigned int)nLocal4] + pArg1->dwGameFrame;
    }
}
