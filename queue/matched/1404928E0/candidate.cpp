// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DataArrayStrc;
struct Object_1404928E0;
struct Object_1404928E0_1;
struct Object_1404928E0_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};
struct Object_1404928E0
{
    short n00;                              // 0x00
    char _unk0x02[0x2];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x8];
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    unsigned char n24;                      // 0x24
    unsigned char n25;                      // 0x25
    char _unk0x26[0x2];
};
struct D2DataArrayStrc
{
    char _unk0x00[0x110];
    int n110;                               // 0x110
    char _unk0x114[0xC];
    Object_1404928E0* p120;                 // 0x120
};

extern Object_1404928E0_1 g_0000000145BF4F20[];   // 0x0000000145BF4F20
extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_00000001499557E4;   // 0x00000001499557E4
extern int g_00000001499557F0;   // 0x00000001499557F0
extern D2DataArrayStrc* gpWeatherParticles;   // 0x0000000149D5B938
extern int g_0000000149D5B948;   // 0x0000000149D5B948
extern int g_0000000149D5B98C;   // 0x0000000149D5B98C
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void sub_0000000141002FA0(int, int, int, int, unsigned char, unsigned char);   // 0x0000000141002FA0
int sub_00000001416CCAB0();   // 0x00000001416CCAB0
float sub_0000000141973960(int);   // 0x0000000141973960
float sub_00000001419739A0(int);   // 0x00000001419739A0

// 0x00000001404928E0
void sub_00000001404928E0(void* pArg1)
{
    if (sub_00000001416CCAB0() || !sub_0000000140FFCA80())
        return;
    int nLocal1 = 0;
    int nLocal2 = g_00000001499557E0;
    int nLocal3 = 0;
    int nLocal4 = g_00000001499557E4 - g_00000001499557F0;
    switch (sub_00000001403F2ED0())
    {
    case 1:
        nLocal2 -= g_00000001499557E0 / 4 << 1;
        break;
    case 2:
        nLocal1 = g_00000001499557E0 / 4 * 2 + nLocal1;
    }
    int nLocal5 = 0;
    for (Object_1404928E0* pLocal6 = gpWeatherParticles->p120; nLocal5 <= gpWeatherParticles->n110; ++nLocal5, ++pLocal6)
    {
        if (pLocal6->n00)
        {
            if (g_0000000149D5B98C != 0)
            {
                if (pLocal6->n04 >= nLocal1 && pLocal6->n04 < nLocal2 && pLocal6->n08 >= nLocal3 && pLocal6->n08 < nLocal4 && pLocal6->n10 < 8 && pLocal6->n10 >= 0)
                {
                    Object_1404928E0_1* pLocal7 = &g_0000000145BF4F20[pLocal6->n10];
                    sub_0000000141002FA0(pLocal6->n04 + pLocal7->an00[0], pLocal6->n08 + pLocal7->an00[1], pLocal6->n04 + pLocal7->an00[2], pLocal6->n08 + pLocal7->an00[3], pLocal6->n24, pLocal6->n25);
                    pLocal7 = &g_0000000145BF4F20[pLocal6->n10 + 1];
                    sub_0000000141002FA0(pLocal6->n04 + pLocal7->an00[0], pLocal6->n08 + pLocal7->an00[1], pLocal6->n04 + pLocal7->an00[2], pLocal6->n08 + pLocal7->an00[3], pLocal6->n24, pLocal6->n25);
                }
            }
            else if (pLocal6->n1C != 0)
            {
                if (pLocal6->n04 >= nLocal1 && pLocal6->n04 < nLocal2 && pLocal6->n08 >= nLocal3 && pLocal6->n08 < nLocal4)
                    sub_0000000141002FA0(pLocal6->n04, pLocal6->n08, pLocal6->n04, pLocal6->n08, pLocal6->n24, pLocal6->n25);
            }
            else
            {
                int nLocal8 = (int)((float)pLocal6->n10 * sub_0000000141973960(g_0000000149D5B948));
                int nLocal9 = (int)((float)pLocal6->n10 * sub_00000001419739A0(g_0000000149D5B948));
                int nLocal10 = pLocal6->n0C - pLocal6->n08;
                if (nLocal9 > nLocal10)
                {
                    nLocal8 = nLocal8 * nLocal10 / nLocal9;
                    nLocal9 = nLocal10;
                }
                int nLocal11 = pLocal6->n04 + nLocal8;
                int nLocal12 = pLocal6->n08 + nLocal9;
                if (pLocal6->n04 >= nLocal1 && pLocal6->n04 < nLocal2 && pLocal6->n08 >= nLocal3 && pLocal6->n08 < nLocal4 || nLocal11 >= nLocal1 && nLocal11 < nLocal2 && nLocal12 >= nLocal3 && nLocal12 < nLocal4)
                    sub_0000000141002FA0(pLocal6->n04, pLocal6->n08, nLocal11, nLocal12, pLocal6->n24, pLocal6->n25);
            }
        }
    }
}
