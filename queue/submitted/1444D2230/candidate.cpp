// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CF780;
struct Object_1444CF870;
struct Object_1444D2230;
struct Object_1444D2230_1;
struct Object_1444D2230_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x48B7];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x84758];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0xFEB];
    int nB2E14;                             // 0xB2E14
};
struct Object_1444D2230
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x1C8];
    int n338;                               // 0x338
    char _unk0x33C[0x41E8];
    unsigned int n4524;                     // 0x4524
    char _unk0x4528[0x4];
    int n452C;                              // 0x452C
};
struct Object_1444CF780
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x5C];
    int n78;                                // 0x78
    int n7C;                                // 0x7C
    char _unk0x80[0xC];
    int n8C;                                // 0x8C
    char _unk0x90[0x8];
    int n98;                                // 0x98
    char _unk0x9C[0xC];
    int anA8[1];                            // 0xA8
    char _unk0xAC[0x6C];
    int n118;                               // 0x118
    int n11C;                               // 0x11C
};

extern char g_0000000149CBC9A0[];   // 0x0000000149CBC9A0
extern char g_0000000149CBCA40[];   // 0x0000000149CBCA40
extern char g_0000000149CBCAD0[];   // 0x0000000149CBCAD0
extern char g_0000000149CBCB70[];   // 0x0000000149CBCB70
extern char g_0000000149CBCC00[];   // 0x0000000149CBCC00
extern char g_0000000149CBCCA0[];   // 0x0000000149CBCCA0
extern char g_000000014B894170[];   // 0x000000014B894170
void sub_00000001401FA900();   // 0x00000001401FA900
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001444CD320(int, int, int);   // 0x00000001444CD320
int sub_00000001444CD400(void*);   // 0x00000001444CD400
double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0
int sub_00000001444CF1F0(void*, int, int, int);   // 0x00000001444CF1F0
int sub_00000001444CF780(Object_1444CF780*, double, double, int);   // 0x00000001444CF780
int sub_00000001444CF870(Object_1444CF870*, int, int, double, int);   // 0x00000001444CF870
int sub_00000001444D1D20(void*, int, int);   // 0x00000001444D1D20
int sub_00000001444D1DA0(void*, int, int);   // 0x00000001444D1DA0
int sub_00000001444D1FA0(void*);   // 0x00000001444D1FA0

// 0x00000001444D2230
int sub_00000001444D2230(Object_1444D2230_1* pArg1, int* pArg2, int* pArg3)
{
    Object_1444D2230* pLocal1 = (Object_1444D2230*)(&pArg1->n28E10);
    Object_1444CF780* pLocal2 = (Object_1444CF780*)(&pArg1->nB1E28);
    int nLocal3 = sub_00000001444D1FA0(pArg1);
    int* pLocal4;
    do
    {
        pLocal4 = (int*)g_000000014B894170;
    } while (0);
    int nLocal5;
    int nLocal6;
    if (sub_00000001444CD400(pLocal1))
    {
        nLocal6 = pLocal2->n11C;
        if (pLocal2->n7C != 0)
        {
            int nLocal7 = pLocal2->n18;
            double dLocal8 = sub_00000001444CD8E0(nLocal7, pLocal1->n452C);
            int nLocal9 = sub_00000001444CF780(pLocal2, dLocal8, dLocal8 * 0.75, pLocal1->n452C);
            nLocal6 = nLocal7 + nLocal9 > pLocal2->n11C ? nLocal7 + nLocal9 : pLocal2->n11C;
        }
        else if (pLocal1->n4524 > 0)
        {
            double dLocal10 = 1.0;
            nLocal6 = sub_00000001444D1D20(pLocal2, pLocal2->anA8[0], pLocal1->n452C);
            if (pLocal1->n168 * pLocal1->n16C <= 0x18C00)
                dLocal10 -= 0.25;
            double dLocal11 = sub_00000001444CD8E0(nLocal6, pLocal1->n452C);
            nLocal6 += sub_00000001444CF780(pLocal2, dLocal11, dLocal11 * dLocal10, pLocal1->n452C);
        }
    }
    else if (pLocal2->n8C == 0 && pArg1->nB2E14 == 0 && (pArg1->n2D6C8 != 0 || pArg1->n2D6CC != 0))
    {
        if (pLocal2->n78 > 1 && pLocal2->anA8[1] < nLocal3)
            nLocal5 = pLocal2->anA8[1];
        else
            nLocal5 = nLocal3;
        nLocal6 = sub_00000001444D1DA0(pLocal2, nLocal5, pLocal1->n452C);
    }
    else if (pLocal1->n4524 > 1)
    {
        if (pLocal2->anA8[1] < nLocal3)
            nLocal6 = pLocal4[pLocal2->anA8[1]];
        else
            nLocal6 = pLocal4[nLocal3];
    }
    else if (pLocal2->anA8[0] < nLocal3)
        nLocal6 = pLocal4[pLocal2->anA8[0]];
    else
        nLocal6 = pLocal4[nLocal3];
    nLocal6 = sub_00000001444CD320(nLocal6, pLocal2->n11C, pLocal2->n118);
    nLocal3 = sub_00000001444CD320(nLocal3, nLocal6, pLocal2->n118);
    *pArg3 = nLocal3;
    *pArg2 = nLocal6;
    if (pLocal1->n338 == 0 && pLocal2->n7C == 0 && pLocal1->n4524 != 0)
    {
        int nLocal12 = 0;
        sub_00000001401FA900();
        nLocal12 = sub_00000001444CF870((Object_1444CF870*)(&pArg1->nB1E28), pLocal1->n338, nLocal3, 2.0, pLocal1->n452C);
        *pArg3 = nLocal3 + nLocal12;
        *pArg3 = *pArg3 > *pArg2 ? *pArg3 : *pArg2;
    }
    if (pLocal1->n338 == 0 && pLocal2->n7C != 0)
        nLocal5 = pLocal2->n18;
    else
    {
        nLocal5 = sub_00000001444CF1F0(pArg1, pLocal2->n04, nLocal6, nLocal3);
        if (nLocal5 > *pArg3)
        {
            if (pLocal2->n04 >= pLocal2->n98)
                *pArg3 = nLocal5;
            else
                nLocal5 = *pArg3;
        }
    }
    (void)(*pArg3 <= pLocal2->n118 && *pArg3 >= pLocal2->n11C || (_wassert((wchar_t const*)g_0000000149CBCA40, (wchar_t const*)g_0000000149CBC9A0, 790), 0));
    (void)(*pArg2 <= pLocal2->n118 && *pArg2 >= pLocal2->n11C || (_wassert((wchar_t const*)g_0000000149CBCB70, (wchar_t const*)g_0000000149CBCAD0, 792), 0));
    (void)(nLocal5 <= pLocal2->n118 && nLocal5 >= pLocal2->n11C || (_wassert((wchar_t const*)g_0000000149CBCCA0, (wchar_t const*)g_0000000149CBCC00, 793), 0));
    return nLocal5;
}
