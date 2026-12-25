// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144486870)();
struct Object_144486870;
struct Object_144486870_1;
struct Object_144486870_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_144486870
{
    char _unk0x00[0x19658];
    unsigned char n19658;                   // 0x19658
    char _unk0x19659[0x1CEB];
    int n1B344;                             // 0x1B344
    char _unk0x1B348[0x18F0];
    int n1CC38;                             // 0x1CC38
    char _unk0x1CC3C[0x6E78];
    int n23AB4;                             // 0x23AB4
    int n23AB8;                             // 0x23AB8
    int n23ABC;                             // 0x23ABC
};

extern Fn_144486870 g_000000014B8A1810;   // 0x000000014B8A1810
int sub_0000000144485FF0(void*);   // 0x0000000144485FF0
int sub_00000001444863C0(void*);   // 0x00000001444863C0
void sub_0000000144486680(void*, int, int, int);   // 0x0000000144486680
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144486870
int sub_0000000144486870(Object_144486870* pArg1)
{
    int nLocal1 = 0;
    int* pLocal2 = (int*)(&pArg1->n19658);
    int nLocal3 = pLocal2[0];
    int nLocal4 = pLocal2[1] + pLocal2[2] + pLocal2[3];
    g_000000014B8A1810();
    if (pArg1->n1B344 != 0)
    {
        int nLocal5 = nLocal3 * 255 / (nLocal3 + nLocal4);
        if (nLocal5 == 0)
            nLocal5 = 1;
        int nLocal6 = nLocal4 != 0 ? pLocal2[1] * 255 / nLocal4 : 128;
        int nLocal7 = pLocal2[2] + pLocal2[3] ? pLocal2[2] * 255 / (pLocal2[2] + pLocal2[3]) : 128;
        Object_144486870_1 tLocal8;
        sub_0000000144486680(&tLocal8, nLocal5, nLocal6, nLocal7);
        int nLocal9 = pLocal2[0] * tLocal8.an00[0] + pLocal2[1] * tLocal8.an00[1] + pLocal2[2] * tLocal8.an00[2] + pLocal2[3] * tLocal8.an00[3];
        sub_0000000144486680(&tLocal8, pArg1->n23AB4, pArg1->n23AB8, pArg1->n23ABC);
        int nLocal10 = pLocal2[0] * tLocal8.an00[0] + pLocal2[1] * tLocal8.an00[1] + pLocal2[2] * tLocal8.an00[2] + pLocal2[3] * tLocal8.an00[3];
        nLocal1 += (nLocal10 - nLocal9) / 256;
    }
    if (pArg1->n1CC38 & 2)
        nLocal1 += sub_0000000144485FF0(pArg1);
    else
        nLocal1 += sub_00000001444863C0(pArg1);
    return nLocal1;
}
