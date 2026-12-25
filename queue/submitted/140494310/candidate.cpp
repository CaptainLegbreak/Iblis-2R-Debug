// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140494310;
struct Object_140494310_1;
struct Object_1419FBAA0;
struct Object_140494310_1
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
};
struct Object_140494310
{
    int n00;                                // 0x00
    int _unk0x04;
    void* _unk0x08[7];
    void* p40;                              // 0x40
    void* _unk0x48[3];
};
struct Object_1419FBAA0
{
    char _unk0x00[0x110];
    int n110;                               // 0x110
    char _unk0x114[0xC];
    Object_140494310_1* p120;               // 0x120
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_00000001499557F0;   // 0x00000001499557F0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
int sub_00000001410016E0(void*, int, int, int, int, void*);   // 0x00000001410016E0
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
int sub_0000000141135660(int, int);   // 0x0000000141135660
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void sub_00000001419FBAA0(Object_1419FBAA0*, int);   // 0x00000001419FBAA0

// 0x0000000140494310
void sub_0000000140494310(Object_1419FBAA0* pArg1, void** pArg2)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"sDrawSplashes");
    int nLocal2 = sub_00000001416CC9D0();
    int nLocal3 = 0;
    int nLocal4 = g_00000001499557E0;
    int nLocal5 = 0;
    int nLocal6 = g_00000001499557E4 - g_00000001499557F0;
    int nLocal7 = 0;
    switch (sub_00000001403F2ED0())
    {
    case 1:
        nLocal7 -= g_00000001499557E0 / 4;
        nLocal4 -= g_00000001499557E0 / 4 << 1;
        break;
    case 2:
        nLocal7 += g_00000001499557E0 / 4;
        nLocal3 = g_00000001499557E0 / 4 * 2 + nLocal3;
    }
    Object_140494310 tLocal8 = {};
    int nLocal9 = 0;
    for (Object_140494310_1* pLocal10 = pArg1->p120; nLocal9 <= pArg1->n110; ++nLocal9, ++pLocal10)
    {
        if (pLocal10->n00)
        {
            if (nLocal2 != 0)
            {
                int nLocal11 = 0;
                if (sub_0000000141135660(pLocal10->n04, pLocal10->n08))
                {
                    int nLocal12;
                    int nLocal13;
                    sub_00000001411353A0(pLocal10->n04, pLocal10->n08, 0, &nLocal13, &nLocal12);
                    nLocal13 += nLocal7;
                    if (nLocal13 >= nLocal3 && nLocal13 < nLocal4 && nLocal12 >= nLocal5 && nLocal12 < nLocal6)
                    {
                        tLocal8.p40 = pArg2[pLocal10->n0C];
                        tLocal8.n00 = pLocal10->n10;
                        nLocal11 = sub_00000001410016E0(&tLocal8, nLocal13, nLocal12, -1, 3, nullptr);
                    }
                }
                if (nLocal11 == 0)
                    sub_00000001419FBAA0(pArg1, nLocal9 << 16);
            }
            else
            {
                int nLocal14 = pLocal10->n04 + nLocal7;
                int nLocal15 = pLocal10->n08;
                if (nLocal14 >= nLocal3 && nLocal14 < nLocal4 && nLocal15 >= nLocal5 && nLocal15 < nLocal6)
                {
                    tLocal8.p40 = pArg2[pLocal10->n0C];
                    tLocal8.n00 = pLocal10->n10;
                    sub_00000001410016E0(&tLocal8, nLocal14, nLocal15, -1, 3, nullptr);
                }
            }
        }
    }
    sub_0000000140490D60(&nLocal1);
}
