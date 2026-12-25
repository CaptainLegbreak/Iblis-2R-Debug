// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444CF780;
struct Object_1444CF870;
struct Object_1444D3450;
struct Object_1444D3450_1;
struct Object_1444D3450_2;
struct Object_1444D3450_3;
struct Object_1444D3450_3
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x3];
    int an04[1];                            // 0x04
};
struct Object_1444D3450_2
{
    char _unk0x00[0x54];
    int n54;                                // 0x54
};
struct Object_1444D3450_1
{
    char _unk0x00[0x28E10];
    unsigned char n28E10;                   // 0x28E10
    char _unk0x28E11[0x459F];
    unsigned char n2D3B0;                   // 0x2D3B0
    char _unk0x2D3B1[0x53];
    int n2D404;                             // 0x2D404
    char _unk0x2D408[0x2C0];
    int n2D6C8;                             // 0x2D6C8
    int n2D6CC;                             // 0x2D6CC
    char _unk0x2D6D0[0x84758];
    unsigned char nB1E28;                   // 0xB1E28
    char _unk0xB1E29[0x937];
    unsigned char nB2760;                   // 0xB2760
    char _unk0xB2761[0x2DB];
    int nB2A3C;                             // 0xB2A3C
    int nB2A40;                             // 0xB2A40
    int nB2A44;                             // 0xB2A44
    char _unk0xB2A48[0x4];
    int nB2A4C;                             // 0xB2A4C
    int nB2A50;                             // 0xB2A50
    int nB2A54;                             // 0xB2A54
    char _unk0xB2A58[0x4];
    unsigned char nB2A5C;                   // 0xB2A5C
};
struct Object_1444D3450
{
    char _unk0x00[0x168];
    int n168;                               // 0x168
    int n16C;                               // 0x16C
    char _unk0x170[0x1C8];
    int n338;                               // 0x338
    char _unk0x33C[0x41F0];
    int n452C;                              // 0x452C
};
struct Object_1444CF780
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x58];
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
    char _unk0x120[0x28];
    int n148;                               // 0x148
};

extern char g_0000000149CBD060[];   // 0x0000000149CBD060
extern char g_0000000149CBD100[];   // 0x0000000149CBD100
extern char g_0000000149CBD190[];   // 0x0000000149CBD190
extern char g_0000000149CBD230[];   // 0x0000000149CBD230
extern char g_0000000149CBD2C0[];   // 0x0000000149CBD2C0
extern char g_0000000149CBD360[];   // 0x0000000149CBD360
extern char g_000000014B893D70[];   // 0x000000014B893D70
void sub_00000001401FA900();   // 0x00000001401FA900
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_00000001444CD320(int, int, int);   // 0x00000001444CD320
int sub_00000001444CD400(void*);   // 0x00000001444CD400
double sub_00000001444CD8E0(int, int);   // 0x00000001444CD8E0
int sub_00000001444CF1F0(void*, int, int, int);   // 0x00000001444CF1F0
int sub_00000001444CF780(Object_1444CF780*, double, double, int);   // 0x00000001444CF780
int sub_00000001444CF870(Object_1444CF870*, int, int, double, int);   // 0x00000001444CF870
int sub_00000001444CF940(void*, int, int);   // 0x00000001444CF940
int sub_00000001444D1240(void*);   // 0x00000001444D1240
int sub_00000001444D1D20(void*, int, int);   // 0x00000001444D1D20
int sub_00000001444D1DA0(void*, int, int);   // 0x00000001444D1DA0
int sub_00000001444D28F0(void*, void*, void*);   // 0x00000001444D28F0
int sub_00000001444EA790(void*);   // 0x00000001444EA790

// 0x00000001444D3450
int sub_00000001444D3450(Object_1444D3450_1* pArg1, int* pArg2, int* pArg3)
{
    Object_1444D3450* pLocal1 = (Object_1444D3450*)(&pArg1->n28E10);
    Object_1444CF780* pLocal2 = (Object_1444CF780*)(&pArg1->nB1E28);
    Object_1444D3450_2* pLocal3 = (Object_1444D3450_2*)(&pArg1->n2D3B0);
    Object_1444D3450_3* pLocal4 = (Object_1444D3450_3*)(&pArg1->nB2A5C);
    int nLocal5 = sub_00000001444D28F0(&pArg1->nB2760, pLocal2, pLocal3);
    int nLocal6 = pArg1->nB2A44;
    int* pLocal7;
    do
    {
        pLocal7 = (int*)g_000000014B893D70;
    } while (0);
    int nLocal8;
    int nLocal9;
    if (sub_00000001444CD400(pLocal1) || sub_00000001444EA790(pArg1))
    {
        if (pLocal2->n7C != 0)
        {
            double dLocal10;
            int nLocal11;
            int nLocal12;
            if (pArg1->nB2A40 >= 95)
            {
                nLocal12 = pLocal2->n1C < pLocal2->n18 ? pLocal2->n1C : pLocal2->n18;
                nLocal9 = nLocal12;
                dLocal10 = sub_00000001444CD8E0(nLocal12, pLocal1->n452C);
                nLocal11 = sub_00000001444CF780(pLocal2, dLocal10, dLocal10 * 1.25, pLocal1->n452C);
                nLocal6 = nLocal12 + nLocal11 < nLocal6 ? nLocal12 + nLocal11 : nLocal6;
            }
            else
            {
                nLocal12 = pLocal2->n18;
                dLocal10 = sub_00000001444CD8E0(nLocal12, pLocal1->n452C);
                nLocal11 = sub_00000001444CF780(pLocal2, dLocal10, dLocal10 * 0.75, pLocal1->n452C);
                nLocal9 = nLocal12 + nLocal11 > pLocal2->n11C ? nLocal12 + nLocal11 : pLocal2->n11C;
            }
        }
        else
        {
            double dLocal13 = 1.0;
            nLocal9 = sub_00000001444D1D20(pLocal2, nLocal6, pLocal1->n452C);
            if (pLocal1->n168 * pLocal1->n16C <= 0x18C00)
                dLocal13 -= 0.25;
            dLocal13 += 0.05 - 0.001 * (double)pArg1->nB2A3C;
            double dLocal14 = sub_00000001444CD8E0(nLocal9, pLocal1->n452C);
            nLocal9 += sub_00000001444CF780(pLocal2, dLocal14, dLocal14 * dLocal13, pLocal1->n452C);
        }
    }
    else if (pLocal2->n8C == 0 && (pArg1->n2D6C8 != 0 || pArg1->n2D6CC != 0))
    {
        if (pLocal2->n78 > 1 && pLocal2->anA8[1] < nLocal6)
            nLocal8 = pLocal2->anA8[1];
        else
            nLocal8 = nLocal6;
        if (pLocal3->n54 == 2)
        {
            if (nLocal8 < nLocal5)
                nLocal8 = nLocal5;
            nLocal9 = sub_00000001444D1DA0(pLocal2, nLocal8, pLocal1->n452C);
            nLocal9 = nLocal9 * 15 / 16;
        }
        else if (pLocal3->n54 == 3)
        {
            if (pArg1->n2D6CC == 0)
                nLocal9 = nLocal5;
            else
            {
                nLocal9 = sub_00000001444D1DA0(pLocal2, nLocal8, pLocal1->n452C);
                if (pLocal4->an04[(unsigned long long)(unsigned int)pLocal4->n00] == 2)
                    nLocal9 = (nLocal9 + nLocal5 + 1) / 2;
            }
        }
        else
            nLocal9 = sub_00000001444D1DA0(pLocal2, nLocal8, pLocal1->n452C);
    }
    else if (pLocal3->n54 == 3)
        nLocal9 = nLocal5;
    else
    {
        nLocal9 = pLocal7[nLocal6];
        if (pLocal3->n54 == 2 && nLocal9 < nLocal5)
            nLocal9 = nLocal5;
    }
    if (pArg1->n2D404 != 3)
    {
        if (sub_00000001444CD400(pLocal1) || pLocal2->n8C == 0 && (pArg1->n2D6C8 != 0 || pArg1->n2D6CC != 0))
        {
            nLocal9 -= pArg1->nB2A4C + pArg1->nB2A54;
            nLocal6 += pArg1->nB2A50 / 2;
        }
        else
        {
            nLocal9 -= (pArg1->nB2A4C + pArg1->nB2A54) / 2;
            nLocal6 += pArg1->nB2A50;
        }
    }
    sub_00000001401FA900();
    if (!sub_00000001444CD400(pLocal1) && !sub_00000001444EA790(pArg1) || pLocal2->n7C == 0 || pArg1->nB2A40 < 95)
    {
        int nLocal15 = sub_00000001444CF940(pArg1, pLocal4->an04[(unsigned long long)(unsigned int)pLocal4->n00], nLocal6);
        nLocal6 = nLocal6 + nLocal15 > nLocal9 ? nLocal6 + nLocal15 : nLocal9;
    }
    if (pLocal2->n148 != 0 && !sub_00000001444D1240(pArg1))
    {
        int nLocal16 = sub_00000001444CF870((Object_1444CF870*)pLocal2, pLocal1->n338, nLocal9, 2.0, pLocal1->n452C);
        nLocal9 = nLocal9 + nLocal16 > pLocal2->n11C ? nLocal9 + nLocal16 : pLocal2->n11C;
    }
    nLocal9 = sub_00000001444CD320(nLocal9, pLocal2->n11C, pLocal2->n118);
    nLocal6 = sub_00000001444CD320(nLocal6, nLocal9, pLocal2->n118);
    if (pLocal3->n54 == 3)
        nLocal8 = nLocal9;
    else if ((sub_00000001444CD400(pLocal1) || sub_00000001444EA790(pArg1)) && pLocal2->n7C != 0)
    {
        if (pArg1->nB2A40 >= 95)
            nLocal8 = pLocal2->n1C < pLocal2->n18 ? pLocal2->n1C : pLocal2->n18;
        else
            nLocal8 = pLocal2->n18;
    }
    else
    {
        nLocal8 = sub_00000001444CF1F0(pArg1, pLocal2->n04, nLocal9, nLocal6);
        if (nLocal8 > nLocal6)
        {
            if (pLocal2->n04 >= pLocal2->n98)
                nLocal6 = nLocal8;
            else
                nLocal8 = nLocal6;
        }
    }
    sub_00000001444CD320(nLocal8, nLocal9, nLocal6);
    *pArg3 = nLocal6;
    *pArg2 = nLocal9;
    (void)(*pArg3 <= pLocal2->n118 && *pArg3 >= pLocal2->n11C || (_wassert((wchar_t const*)g_0000000149CBD100, (wchar_t const*)g_0000000149CBD060, 0x4AE), 0));
    (void)(*pArg2 <= pLocal2->n118 && *pArg2 >= pLocal2->n11C || (_wassert((wchar_t const*)g_0000000149CBD230, (wchar_t const*)g_0000000149CBD190, 0x4B0), 0));
    (void)(nLocal8 <= pLocal2->n118 && nLocal8 >= pLocal2->n11C || (_wassert((wchar_t const*)g_0000000149CBD360, (wchar_t const*)g_0000000149CBD2C0, 0x4B1), 0));
    return nLocal8;
}
