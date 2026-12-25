// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144358550;
struct Object_144358550_1;
struct Object_144358550_1
{
    short an00[1];                          // 0x00
    char _unk0x02[0xE];
};
struct Object_144358550
{
    short an00[1];                          // 0x00
    char _unk0x02[0xE];
};

extern int g_0000000148A2DA98;   // 0x0000000148A2DA98
extern int g_0000000148A2DAA8;   // 0x0000000148A2DAA8
extern int g_0000000148A2DAB8;   // 0x0000000148A2DAB8
extern int g_0000000148A2DAC8;   // 0x0000000148A2DAC8
extern int g_0000000148A2DAD8;   // 0x0000000148A2DAD8
extern int g_0000000148A2DAE8;   // 0x0000000148A2DAE8
extern int g_0000000148A2DAF8;   // 0x0000000148A2DAF8
int sub_00000001443582B0(int);   // 0x00000001443582B0
int sub_00000001443582C0(int);   // 0x00000001443582C0

// 0x0000000144358550
void sub_0000000144358550(short* pArg1, short* pArg2)
{
    Object_144358550 tLocal1;
    tLocal1.an00[0] = pArg1[0];
    tLocal1.an00[2] = pArg1[4];
    tLocal1.an00[1] = pArg1[2];
    tLocal1.an00[3] = pArg1[6];
    int nLocal2 = pArg1[1] * g_0000000148A2DAF8 - pArg1[7] * g_0000000148A2DA98;
    int nLocal3 = pArg1[1] * g_0000000148A2DA98 + pArg1[7] * g_0000000148A2DAF8;
    tLocal1.an00[4] = sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    tLocal1.an00[7] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = pArg1[5] * g_0000000148A2DAB8 - pArg1[3] * g_0000000148A2DAD8;
    nLocal3 = pArg1[5] * g_0000000148A2DAD8 + pArg1[3] * g_0000000148A2DAB8;
    tLocal1.an00[5] = sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    tLocal1.an00[6] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = (tLocal1.an00[0] + tLocal1.an00[2]) * g_0000000148A2DAC8;
    nLocal3 = (tLocal1.an00[0] - tLocal1.an00[2]) * g_0000000148A2DAC8;
    Object_144358550_1 tLocal4;
    tLocal4.an00[0] = sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    tLocal4.an00[1] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    nLocal2 = tLocal1.an00[1] * g_0000000148A2DAE8 - tLocal1.an00[3] * g_0000000148A2DAA8;
    nLocal3 = tLocal1.an00[1] * g_0000000148A2DAA8 + tLocal1.an00[3] * g_0000000148A2DAE8;
    tLocal4.an00[2] = sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    tLocal4.an00[3] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal4.an00[4] = sub_00000001443582B0(tLocal1.an00[4] + tLocal1.an00[5]);
    tLocal4.an00[5] = sub_00000001443582B0(tLocal1.an00[4] - tLocal1.an00[5]);
    tLocal4.an00[6] = sub_00000001443582B0(-tLocal1.an00[6] + tLocal1.an00[7]);
    tLocal4.an00[7] = sub_00000001443582B0(tLocal1.an00[6] + tLocal1.an00[7]);
    tLocal1.an00[0] = sub_00000001443582B0(tLocal4.an00[0] + tLocal4.an00[3]);
    tLocal1.an00[1] = sub_00000001443582B0(tLocal4.an00[1] + tLocal4.an00[2]);
    tLocal1.an00[2] = sub_00000001443582B0(tLocal4.an00[1] - tLocal4.an00[2]);
    tLocal1.an00[3] = sub_00000001443582B0(tLocal4.an00[0] - tLocal4.an00[3]);
    tLocal1.an00[4] = tLocal4.an00[4];
    nLocal2 = (tLocal4.an00[6] - tLocal4.an00[5]) * g_0000000148A2DAC8;
    nLocal3 = (tLocal4.an00[5] + tLocal4.an00[6]) * g_0000000148A2DAC8;
    tLocal1.an00[5] = sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    tLocal1.an00[6] = sub_00000001443582B0(sub_00000001443582C0(nLocal3));
    tLocal1.an00[7] = tLocal4.an00[7];
    pArg2[0] = sub_00000001443582B0(tLocal1.an00[0] + tLocal1.an00[7]);
    pArg2[1] = sub_00000001443582B0(tLocal1.an00[1] + tLocal1.an00[6]);
    pArg2[2] = sub_00000001443582B0(tLocal1.an00[2] + tLocal1.an00[5]);
    pArg2[3] = sub_00000001443582B0(tLocal1.an00[3] + tLocal1.an00[4]);
    pArg2[4] = sub_00000001443582B0(tLocal1.an00[3] - tLocal1.an00[4]);
    pArg2[5] = sub_00000001443582B0(tLocal1.an00[2] - tLocal1.an00[5]);
    pArg2[6] = sub_00000001443582B0(tLocal1.an00[1] - tLocal1.an00[6]);
    pArg2[7] = sub_00000001443582B0(tLocal1.an00[0] - tLocal1.an00[7]);
}
