// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443582F0;
struct Object_1443582F0
{
    short an00[1];                          // 0x00
    short _unk0x02;
    int _unk0x04;
};

extern int g_0000000148A2DAA8;   // 0x0000000148A2DAA8
extern int g_0000000148A2DAC8;   // 0x0000000148A2DAC8
extern int g_0000000148A2DAE8;   // 0x0000000148A2DAE8
int sub_00000001443582B0(int);   // 0x00000001443582B0
int sub_00000001443582C0(int);   // 0x00000001443582C0

// 0x00000001443582F0
void sub_00000001443582F0(short* pArg1, short* pArg2)
{
    int nLocal1 = (pArg1[0] + pArg1[2]) * g_0000000148A2DAC8;
    int nLocal2 = (pArg1[0] - pArg1[2]) * g_0000000148A2DAC8;
    Object_1443582F0 tLocal3;
    tLocal3.an00[0] = sub_00000001443582B0(sub_00000001443582C0(nLocal1));
    tLocal3.an00[1] = sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    nLocal1 = pArg1[1] * g_0000000148A2DAE8 - pArg1[3] * g_0000000148A2DAA8;
    nLocal2 = pArg1[1] * g_0000000148A2DAA8 + pArg1[3] * g_0000000148A2DAE8;
    tLocal3.an00[2] = sub_00000001443582B0(sub_00000001443582C0(nLocal1));
    tLocal3.an00[3] = sub_00000001443582B0(sub_00000001443582C0(nLocal2));
    pArg2[0] = sub_00000001443582B0(tLocal3.an00[0] + tLocal3.an00[3]);
    pArg2[1] = sub_00000001443582B0(tLocal3.an00[1] + tLocal3.an00[2]);
    pArg2[2] = sub_00000001443582B0(tLocal3.an00[1] - tLocal3.an00[2]);
    pArg2[3] = sub_00000001443582B0(tLocal3.an00[0] - tLocal3.an00[3]);
}
