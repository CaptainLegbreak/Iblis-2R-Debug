// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14440C130;
struct Object_14440C130_1;
struct Object_14440C130_2;
struct Object_14440C130_3;
struct Object_14440C130_3
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_14440C130_2
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_14440C130_1
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};
struct Object_14440C130
{
    int an00[1];                            // 0x00
    char _unk0x04[0x1C];
};

extern int g_0000000148A41A88;   // 0x0000000148A41A88
extern int g_0000000148A41A90;   // 0x0000000148A41A90
extern int g_0000000148A41A98;   // 0x0000000148A41A98
extern int g_0000000148A41AA0;   // 0x0000000148A41AA0
extern int g_0000000148A41AA8;   // 0x0000000148A41AA8
extern int g_0000000148A41AB0;   // 0x0000000148A41AB0
extern int g_0000000148A41AB8;   // 0x0000000148A41AB8
extern int g_0000000148A41AC0;   // 0x0000000148A41AC0
extern int g_0000000148A41AC8;   // 0x0000000148A41AC8
extern int g_0000000148A41AD0;   // 0x0000000148A41AD0
extern int g_0000000148A41AD8;   // 0x0000000148A41AD8
extern int g_0000000148A41AE0;   // 0x0000000148A41AE0
extern int g_0000000148A41AE8;   // 0x0000000148A41AE8
extern int g_0000000148A41AF0;   // 0x0000000148A41AF0
extern int g_0000000148A41AF8;   // 0x0000000148A41AF8
int sub_000000014440BAF0(int);   // 0x000000014440BAF0
// iblis: differs its result is read at the size this caller uses

// 0x000000014440C130
void sub_000000014440C130(short* pArg1, short* pArg2)
{
    Object_14440C130 tLocal1;
    tLocal1.an00[0] = pArg1[0] + pArg1[15];
    tLocal1.an00[1] = pArg1[1] + pArg1[14];
    tLocal1.an00[2] = pArg1[2] + pArg1[13];
    tLocal1.an00[3] = pArg1[3] + pArg1[12];
    tLocal1.an00[4] = pArg1[4] + pArg1[11];
    tLocal1.an00[5] = pArg1[5] + pArg1[10];
    tLocal1.an00[6] = pArg1[6] + pArg1[9];
    tLocal1.an00[7] = pArg1[7] + pArg1[8];
    Object_14440C130_1 tLocal2;
    tLocal2.an00[0] = pArg1[7] - pArg1[8];
    tLocal2.an00[1] = pArg1[6] - pArg1[9];
    tLocal2.an00[2] = pArg1[5] - pArg1[10];
    tLocal2.an00[3] = pArg1[4] - pArg1[11];
    tLocal2.an00[4] = pArg1[3] - pArg1[12];
    tLocal2.an00[5] = pArg1[2] - pArg1[13];
    tLocal2.an00[6] = pArg1[1] - pArg1[14];
    tLocal2.an00[7] = pArg1[0] - pArg1[15];
    int nLocal3 = tLocal1.an00[0] + tLocal1.an00[7];
    int nLocal4 = tLocal1.an00[1] + tLocal1.an00[6];
    int nLocal5 = tLocal1.an00[2] + tLocal1.an00[5];
    int nLocal6 = tLocal1.an00[3] + tLocal1.an00[4];
    int nLocal7 = tLocal1.an00[3] - tLocal1.an00[4];
    int nLocal8 = tLocal1.an00[2] - tLocal1.an00[5];
    int nLocal9 = tLocal1.an00[1] - tLocal1.an00[6];
    int nLocal10 = tLocal1.an00[0] - tLocal1.an00[7];
    int nLocal11 = nLocal3 + nLocal6;
    int nLocal12 = nLocal4 + nLocal5;
    int nLocal13 = nLocal4 - nLocal5;
    int nLocal14 = nLocal3 - nLocal6;
    int nLocal15 = (nLocal11 + nLocal12) * g_0000000148A41AC0;
    int nLocal16 = (nLocal11 - nLocal12) * g_0000000148A41AC0;
    int nLocal17 = nLocal14 * g_0000000148A41AA0 + nLocal13 * g_0000000148A41AE0;
    int nLocal18 = nLocal14 * g_0000000148A41AE0 - nLocal13 * g_0000000148A41AA0;
    pArg2[0] = sub_000000014440BAF0(nLocal15);
    pArg2[4] = sub_000000014440BAF0(nLocal17);
    pArg2[8] = sub_000000014440BAF0(nLocal16);
    pArg2[12] = sub_000000014440BAF0(nLocal18);
    nLocal15 = (nLocal9 - nLocal8) * g_0000000148A41AC0;
    nLocal16 = (nLocal9 + nLocal8) * g_0000000148A41AC0;
    nLocal17 = sub_000000014440BAF0(nLocal15);
    nLocal18 = sub_000000014440BAF0(nLocal16);
    nLocal11 = nLocal7 + nLocal17;
    nLocal12 = nLocal7 - nLocal17;
    nLocal13 = nLocal10 - nLocal18;
    nLocal14 = nLocal10 + nLocal18;
    nLocal15 = nLocal11 * g_0000000148A41AF0 + nLocal14 * g_0000000148A41A90;
    nLocal16 = nLocal12 * g_0000000148A41AB0 + nLocal13 * g_0000000148A41AD0;
    nLocal17 = nLocal13 * g_0000000148A41AB0 + nLocal12 * -g_0000000148A41AD0;
    nLocal18 = nLocal14 * g_0000000148A41AF0 + nLocal11 * -g_0000000148A41A90;
    pArg2[2] = sub_000000014440BAF0(nLocal15);
    pArg2[6] = sub_000000014440BAF0(nLocal17);
    pArg2[10] = sub_000000014440BAF0(nLocal16);
    pArg2[14] = sub_000000014440BAF0(nLocal18);
    int nLocal19 = (tLocal2.an00[5] - tLocal2.an00[2]) * g_0000000148A41AC0;
    int nLocal20 = (tLocal2.an00[4] - tLocal2.an00[3]) * g_0000000148A41AC0;
    Object_14440C130_2 tLocal21;
    tLocal21.an00[2] = sub_000000014440BAF0(nLocal19);
    tLocal21.an00[3] = sub_000000014440BAF0(nLocal20);
    nLocal19 = (tLocal2.an00[4] + tLocal2.an00[3]) * g_0000000148A41AC0;
    nLocal20 = (tLocal2.an00[5] + tLocal2.an00[2]) * g_0000000148A41AC0;
    tLocal21.an00[4] = sub_000000014440BAF0(nLocal19);
    tLocal21.an00[5] = sub_000000014440BAF0(nLocal20);
    Object_14440C130_3 tLocal22;
    tLocal22.an00[0] = tLocal2.an00[0] + tLocal21.an00[3];
    tLocal22.an00[1] = tLocal2.an00[1] + tLocal21.an00[2];
    tLocal22.an00[2] = tLocal2.an00[1] - tLocal21.an00[2];
    tLocal22.an00[3] = tLocal2.an00[0] - tLocal21.an00[3];
    tLocal22.an00[4] = tLocal2.an00[7] - tLocal21.an00[4];
    tLocal22.an00[5] = tLocal2.an00[6] - tLocal21.an00[5];
    tLocal22.an00[6] = tLocal2.an00[6] + tLocal21.an00[5];
    tLocal22.an00[7] = tLocal2.an00[7] + tLocal21.an00[4];
    nLocal19 = tLocal22.an00[1] * -g_0000000148A41AA0 + tLocal22.an00[6] * g_0000000148A41AE0;
    nLocal20 = tLocal22.an00[2] * g_0000000148A41AE0 + tLocal22.an00[5] * g_0000000148A41AA0;
    tLocal21.an00[1] = sub_000000014440BAF0(nLocal19);
    tLocal21.an00[2] = sub_000000014440BAF0(nLocal20);
    nLocal19 = tLocal22.an00[2] * g_0000000148A41AA0 - tLocal22.an00[5] * g_0000000148A41AE0;
    nLocal20 = tLocal22.an00[1] * g_0000000148A41AE0 + tLocal22.an00[6] * g_0000000148A41AA0;
    tLocal21.an00[5] = sub_000000014440BAF0(nLocal19);
    tLocal21.an00[6] = sub_000000014440BAF0(nLocal20);
    tLocal2.an00[0] = tLocal22.an00[0] + tLocal21.an00[1];
    tLocal2.an00[1] = tLocal22.an00[0] - tLocal21.an00[1];
    tLocal2.an00[2] = tLocal22.an00[3] + tLocal21.an00[2];
    tLocal2.an00[3] = tLocal22.an00[3] - tLocal21.an00[2];
    tLocal2.an00[4] = tLocal22.an00[4] - tLocal21.an00[5];
    tLocal2.an00[5] = tLocal22.an00[4] + tLocal21.an00[5];
    tLocal2.an00[6] = tLocal22.an00[7] - tLocal21.an00[6];
    tLocal2.an00[7] = tLocal22.an00[7] + tLocal21.an00[6];
    nLocal19 = tLocal2.an00[0] * g_0000000148A41AF8 + tLocal2.an00[7] * g_0000000148A41A88;
    nLocal20 = tLocal2.an00[1] * g_0000000148A41AB8 + tLocal2.an00[6] * g_0000000148A41AC8;
    pArg2[1] = sub_000000014440BAF0(nLocal19);
    pArg2[9] = sub_000000014440BAF0(nLocal20);
    nLocal19 = tLocal2.an00[2] * g_0000000148A41AD8 + tLocal2.an00[5] * g_0000000148A41AA8;
    nLocal20 = tLocal2.an00[3] * g_0000000148A41A98 + tLocal2.an00[4] * g_0000000148A41AE8;
    pArg2[5] = sub_000000014440BAF0(nLocal19);
    pArg2[13] = sub_000000014440BAF0(nLocal20);
    nLocal19 = tLocal2.an00[3] * -g_0000000148A41AE8 + tLocal2.an00[4] * g_0000000148A41A98;
    nLocal20 = tLocal2.an00[2] * -g_0000000148A41AA8 + tLocal2.an00[5] * g_0000000148A41AD8;
    pArg2[3] = sub_000000014440BAF0(nLocal19);
    pArg2[11] = sub_000000014440BAF0(nLocal20);
    nLocal19 = tLocal2.an00[1] * -g_0000000148A41AC8 + tLocal2.an00[6] * g_0000000148A41AB8;
    nLocal20 = tLocal2.an00[0] * -g_0000000148A41A88 + tLocal2.an00[7] * g_0000000148A41AF8;
    pArg2[7] = sub_000000014440BAF0(nLocal19);
    pArg2[15] = sub_000000014440BAF0(nLocal20);
}
