// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442F0090;
struct Object_1442F0090_1;
struct Object_1442F0090_1
{
    short* p00;                             // 0x00
    short* p08;                             // 0x08
    char _unk0x10[0x8];
    short* p18;                             // 0x18
    char _unk0x20[0x8];
    unsigned char* p28;                     // 0x28
};
struct Object_1442F0090
{
    char _unk0x00[0x8];
    short* p08;                             // 0x08
    char _unk0x10[0x8];
    short* p18;                             // 0x18
    char _unk0x20[0x18];
    short* p38;                             // 0x38
};

extern int g_0000000148A396E0[];   // 0x0000000148A396E0

// 0x00000001442F0090
void sub_00000001442F0090(Object_1442F0090* pArg1, Object_1442F0090_1* pArg2)
{
    short* pLocal1 = pArg1->p08;
    short* pLocal2 = pArg1->p38;
    short* pLocal3 = pArg1->p18;
    short* pLocal4 = pArg2->p00;
    short* pLocal5 = pArg2->p08;
    short* pLocal6 = pArg2->p18;
    int nLocal7 = -1;
    for (int nLocal8 = 0; nLocal8 < 16; ++nLocal8)
    {
        int nLocal9 = g_0000000148A396E0[nLocal8];
        int nLocal10 = pLocal1[nLocal9];
        int nLocal11 = nLocal10 >> 31;
        int nLocal12 = (nLocal10 ^ nLocal11) - nLocal11;
        int nLocal13 = (nLocal12 + pLocal2[nLocal9]) * pLocal3[nLocal9] >> 16;
        nLocal12 = (nLocal13 ^ nLocal11) - nLocal11;
        pLocal4[nLocal9] = (short)nLocal12;
        pLocal5[nLocal9] = (short)(nLocal12 * pLocal6[nLocal9]);
        if (nLocal13 != 0)
            nLocal7 = nLocal8;
    }
    *pArg2->p28 = (unsigned char)(nLocal7 + 1);
}
