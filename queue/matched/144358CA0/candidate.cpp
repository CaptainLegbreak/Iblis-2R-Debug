// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144358CA0;
struct Object_144358CA0_1;
struct Object_144358CA0_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0x1E];
};
struct Object_144358CA0
{
    short an00[1];                          // 0x00
    char _unk0x02[0x1E];
};

extern int g_0000000148A2DA90;   // 0x0000000148A2DA90
extern int g_0000000148A2DA98;   // 0x0000000148A2DA98
extern int g_0000000148A2DAA0;   // 0x0000000148A2DAA0
extern int g_0000000148A2DAA8;   // 0x0000000148A2DAA8
extern int g_0000000148A2DAB0;   // 0x0000000148A2DAB0
extern int g_0000000148A2DAB8;   // 0x0000000148A2DAB8
extern int g_0000000148A2DAC0;   // 0x0000000148A2DAC0
extern int g_0000000148A2DAC8;   // 0x0000000148A2DAC8
extern int g_0000000148A2DAD0;   // 0x0000000148A2DAD0
extern int g_0000000148A2DAD8;   // 0x0000000148A2DAD8
extern int g_0000000148A2DAE0;   // 0x0000000148A2DAE0
extern int g_0000000148A2DAE8;   // 0x0000000148A2DAE8
extern int g_0000000148A2DAF0;   // 0x0000000148A2DAF0
extern int g_0000000148A2DAF8;   // 0x0000000148A2DAF8
extern int g_0000000148A2DB00;   // 0x0000000148A2DB00
int sub_00000001443582B0(int);   // 0x00000001443582B0
int sub_00000001443582C0(int);   // 0x00000001443582C0

// 0x0000000144358CA0
void sub_0000000144358CA0(short* pArg1, short* pArg2)
{
    Object_144358CA0 tLocal1;
    tLocal1.an00[0] = pArg1[0];
    tLocal1.an00[1] = pArg1[8];
    tLocal1.an00[2] = pArg1[4];
    tLocal1.an00[3] = pArg1[12];
    tLocal1.an00[4] = pArg1[2];
    tLocal1.an00[5] = pArg1[10];
    tLocal1.an00[6] = pArg1[6];
    tLocal1.an00[7] = pArg1[14];
    tLocal1.an00[8] = pArg1[1];
    tLocal1.an00[9] = pArg1[9];
    tLocal1.an00[10] = pArg1[5];
    tLocal1.an00[11] = pArg1[13];
    tLocal1.an00[12] = pArg1[3];
    tLocal1.an00[13] = pArg1[11];
    tLocal1.an00[14] = pArg1[7];
    tLocal1.an00[15] = pArg1[15];
    Object_144358CA0_1 tLocal2;
    tLocal2.an00[0] = tLocal1.an00[0];
    tLocal2.an00[1] = tLocal1.an00[1];
    tLocal2.an00[2] = tLocal1.an00[2];
    tLocal2.an00[3] = tLocal1.an00[3];
    tLocal2.an00[4] = tLocal1.an00[4];
    tLocal2.an00[5] = tLocal1.an00[5];
    tLocal2.an00[6] = tLocal1.an00[6];
    tLocal2.an00[7] = tLocal1.an00[7];
    int nLocal3 = tLocal1.an00[8] * g_0000000148A2DB00 - tLocal1.an00[15] * g_0000000148A2DA90;
    int nLocal4 = tLocal1.an00[8] * g_0000000148A2DA90 + tLocal1.an00[15] * g_0000000148A2DB00;
    tLocal2.an00[8] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal2.an00[15] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    nLocal3 = tLocal1.an00[9] * g_0000000148A2DAC0 - tLocal1.an00[14] * g_0000000148A2DAD0;
    nLocal4 = tLocal1.an00[9] * g_0000000148A2DAD0 + tLocal1.an00[14] * g_0000000148A2DAC0;
    tLocal2.an00[9] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal2.an00[14] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    nLocal3 = tLocal1.an00[10] * g_0000000148A2DAE0 - tLocal1.an00[13] * g_0000000148A2DAB0;
    nLocal4 = tLocal1.an00[10] * g_0000000148A2DAB0 + tLocal1.an00[13] * g_0000000148A2DAE0;
    tLocal2.an00[10] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal2.an00[13] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    nLocal3 = tLocal1.an00[11] * g_0000000148A2DAA0 - tLocal1.an00[12] * g_0000000148A2DAF0;
    nLocal4 = tLocal1.an00[11] * g_0000000148A2DAF0 + tLocal1.an00[12] * g_0000000148A2DAA0;
    tLocal2.an00[11] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal2.an00[12] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    tLocal1.an00[0] = tLocal2.an00[0];
    tLocal1.an00[1] = tLocal2.an00[1];
    tLocal1.an00[2] = tLocal2.an00[2];
    tLocal1.an00[3] = tLocal2.an00[3];
    nLocal3 = tLocal2.an00[4] * g_0000000148A2DAF8 - tLocal2.an00[7] * g_0000000148A2DA98;
    nLocal4 = tLocal2.an00[4] * g_0000000148A2DA98 + tLocal2.an00[7] * g_0000000148A2DAF8;
    tLocal1.an00[4] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal1.an00[7] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    nLocal3 = tLocal2.an00[5] * g_0000000148A2DAB8 - tLocal2.an00[6] * g_0000000148A2DAD8;
    nLocal4 = tLocal2.an00[5] * g_0000000148A2DAD8 + tLocal2.an00[6] * g_0000000148A2DAB8;
    tLocal1.an00[5] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal1.an00[6] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    tLocal1.an00[8] = sub_00000001443582B0(tLocal2.an00[8] + tLocal2.an00[9]);
    tLocal1.an00[9] = sub_00000001443582B0(tLocal2.an00[8] - tLocal2.an00[9]);
    tLocal1.an00[10] = sub_00000001443582B0(-tLocal2.an00[10] + tLocal2.an00[11]);
    tLocal1.an00[11] = sub_00000001443582B0(tLocal2.an00[10] + tLocal2.an00[11]);
    tLocal1.an00[12] = sub_00000001443582B0(tLocal2.an00[12] + tLocal2.an00[13]);
    tLocal1.an00[13] = sub_00000001443582B0(tLocal2.an00[12] - tLocal2.an00[13]);
    tLocal1.an00[14] = sub_00000001443582B0(-tLocal2.an00[14] + tLocal2.an00[15]);
    tLocal1.an00[15] = sub_00000001443582B0(tLocal2.an00[14] + tLocal2.an00[15]);
    nLocal3 = (tLocal1.an00[0] + tLocal1.an00[1]) * g_0000000148A2DAC8;
    nLocal4 = (tLocal1.an00[0] - tLocal1.an00[1]) * g_0000000148A2DAC8;
    tLocal2.an00[0] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal2.an00[1] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    nLocal3 = tLocal1.an00[2] * g_0000000148A2DAE8 - tLocal1.an00[3] * g_0000000148A2DAA8;
    nLocal4 = tLocal1.an00[2] * g_0000000148A2DAA8 + tLocal1.an00[3] * g_0000000148A2DAE8;
    tLocal2.an00[2] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal2.an00[3] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    tLocal2.an00[4] = sub_00000001443582B0(tLocal1.an00[4] + tLocal1.an00[5]);
    tLocal2.an00[5] = sub_00000001443582B0(tLocal1.an00[4] - tLocal1.an00[5]);
    tLocal2.an00[6] = sub_00000001443582B0(-tLocal1.an00[6] + tLocal1.an00[7]);
    tLocal2.an00[7] = sub_00000001443582B0(tLocal1.an00[6] + tLocal1.an00[7]);
    tLocal2.an00[8] = tLocal1.an00[8];
    tLocal2.an00[15] = tLocal1.an00[15];
    nLocal3 = -tLocal1.an00[9] * g_0000000148A2DAA8 + tLocal1.an00[14] * g_0000000148A2DAE8;
    nLocal4 = tLocal1.an00[9] * g_0000000148A2DAE8 + tLocal1.an00[14] * g_0000000148A2DAA8;
    tLocal2.an00[9] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal2.an00[14] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    nLocal3 = -tLocal1.an00[10] * g_0000000148A2DAE8 - tLocal1.an00[13] * g_0000000148A2DAA8;
    nLocal4 = -tLocal1.an00[10] * g_0000000148A2DAA8 + tLocal1.an00[13] * g_0000000148A2DAE8;
    tLocal2.an00[10] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal2.an00[13] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    tLocal2.an00[11] = tLocal1.an00[11];
    tLocal2.an00[12] = tLocal1.an00[12];
    tLocal1.an00[0] = sub_00000001443582B0(tLocal2.an00[0] + tLocal2.an00[3]);
    tLocal1.an00[1] = sub_00000001443582B0(tLocal2.an00[1] + tLocal2.an00[2]);
    tLocal1.an00[2] = sub_00000001443582B0(tLocal2.an00[1] - tLocal2.an00[2]);
    tLocal1.an00[3] = sub_00000001443582B0(tLocal2.an00[0] - tLocal2.an00[3]);
    tLocal1.an00[4] = tLocal2.an00[4];
    nLocal3 = (tLocal2.an00[6] - tLocal2.an00[5]) * g_0000000148A2DAC8;
    nLocal4 = (tLocal2.an00[5] + tLocal2.an00[6]) * g_0000000148A2DAC8;
    tLocal1.an00[5] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal1.an00[6] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    tLocal1.an00[7] = tLocal2.an00[7];
    tLocal1.an00[8] = sub_00000001443582B0(tLocal2.an00[8] + tLocal2.an00[11]);
    tLocal1.an00[9] = sub_00000001443582B0(tLocal2.an00[9] + tLocal2.an00[10]);
    tLocal1.an00[10] = sub_00000001443582B0(tLocal2.an00[9] - tLocal2.an00[10]);
    tLocal1.an00[11] = sub_00000001443582B0(tLocal2.an00[8] - tLocal2.an00[11]);
    tLocal1.an00[12] = sub_00000001443582B0(-tLocal2.an00[12] + tLocal2.an00[15]);
    tLocal1.an00[13] = sub_00000001443582B0(-tLocal2.an00[13] + tLocal2.an00[14]);
    tLocal1.an00[14] = sub_00000001443582B0(tLocal2.an00[13] + tLocal2.an00[14]);
    tLocal1.an00[15] = sub_00000001443582B0(tLocal2.an00[12] + tLocal2.an00[15]);
    tLocal2.an00[0] = sub_00000001443582B0(tLocal1.an00[0] + tLocal1.an00[7]);
    tLocal2.an00[1] = sub_00000001443582B0(tLocal1.an00[1] + tLocal1.an00[6]);
    tLocal2.an00[2] = sub_00000001443582B0(tLocal1.an00[2] + tLocal1.an00[5]);
    tLocal2.an00[3] = sub_00000001443582B0(tLocal1.an00[3] + tLocal1.an00[4]);
    tLocal2.an00[4] = sub_00000001443582B0(tLocal1.an00[3] - tLocal1.an00[4]);
    tLocal2.an00[5] = sub_00000001443582B0(tLocal1.an00[2] - tLocal1.an00[5]);
    tLocal2.an00[6] = sub_00000001443582B0(tLocal1.an00[1] - tLocal1.an00[6]);
    tLocal2.an00[7] = sub_00000001443582B0(tLocal1.an00[0] - tLocal1.an00[7]);
    tLocal2.an00[8] = tLocal1.an00[8];
    tLocal2.an00[9] = tLocal1.an00[9];
    nLocal3 = (-tLocal1.an00[10] + tLocal1.an00[13]) * g_0000000148A2DAC8;
    nLocal4 = (tLocal1.an00[10] + tLocal1.an00[13]) * g_0000000148A2DAC8;
    tLocal2.an00[10] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal2.an00[13] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    nLocal3 = (-tLocal1.an00[11] + tLocal1.an00[12]) * g_0000000148A2DAC8;
    nLocal4 = (tLocal1.an00[11] + tLocal1.an00[12]) * g_0000000148A2DAC8;
    tLocal2.an00[11] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal2.an00[12] = sub_00000001443582B0(sub_00000001443582C0(nLocal4));
    tLocal2.an00[14] = tLocal1.an00[14];
    tLocal2.an00[15] = tLocal1.an00[15];
    pArg2[0] = sub_00000001443582B0(tLocal2.an00[0] + tLocal2.an00[15]);
    pArg2[1] = sub_00000001443582B0(tLocal2.an00[1] + tLocal2.an00[14]);
    pArg2[2] = sub_00000001443582B0(tLocal2.an00[2] + tLocal2.an00[13]);
    pArg2[3] = sub_00000001443582B0(tLocal2.an00[3] + tLocal2.an00[12]);
    pArg2[4] = sub_00000001443582B0(tLocal2.an00[4] + tLocal2.an00[11]);
    pArg2[5] = sub_00000001443582B0(tLocal2.an00[5] + tLocal2.an00[10]);
    pArg2[6] = sub_00000001443582B0(tLocal2.an00[6] + tLocal2.an00[9]);
    pArg2[7] = sub_00000001443582B0(tLocal2.an00[7] + tLocal2.an00[8]);
    pArg2[8] = sub_00000001443582B0(tLocal2.an00[7] - tLocal2.an00[8]);
    pArg2[9] = sub_00000001443582B0(tLocal2.an00[6] - tLocal2.an00[9]);
    pArg2[10] = sub_00000001443582B0(tLocal2.an00[5] - tLocal2.an00[10]);
    pArg2[11] = sub_00000001443582B0(tLocal2.an00[4] - tLocal2.an00[11]);
    pArg2[12] = sub_00000001443582B0(tLocal2.an00[3] - tLocal2.an00[12]);
    pArg2[13] = sub_00000001443582B0(tLocal2.an00[2] - tLocal2.an00[13]);
    pArg2[14] = sub_00000001443582B0(tLocal2.an00[1] - tLocal2.an00[14]);
    pArg2[15] = sub_00000001443582B0(tLocal2.an00[0] - tLocal2.an00[15]);
}
