// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14440BB20;
struct Object_14440BB20
{
    int an00[1];                            // 0x00
    char _unk0x04[0xC];
};

extern int g_0000000148A41AA0;   // 0x0000000148A41AA0
extern int g_0000000148A41AC0;   // 0x0000000148A41AC0
extern int g_0000000148A41AE0;   // 0x0000000148A41AE0
int sub_000000014440BAF0(int);   // 0x000000014440BAF0
// iblis: differs its result is read at the size this caller uses

// 0x000000014440BB20
void sub_000000014440BB20(short* pArg1, short* pArg2)
{
    Object_14440BB20 tLocal1;
    tLocal1.an00[0] = pArg1[0] + pArg1[3];
    tLocal1.an00[1] = pArg1[1] + pArg1[2];
    tLocal1.an00[2] = pArg1[1] - pArg1[2];
    tLocal1.an00[3] = pArg1[0] - pArg1[3];
    int nLocal2 = (tLocal1.an00[0] + tLocal1.an00[1]) * g_0000000148A41AC0;
    int nLocal3 = (tLocal1.an00[0] - tLocal1.an00[1]) * g_0000000148A41AC0;
    pArg2[0] = sub_000000014440BAF0(nLocal2);
    pArg2[2] = sub_000000014440BAF0(nLocal3);
    nLocal2 = tLocal1.an00[2] * g_0000000148A41AE0 + tLocal1.an00[3] * g_0000000148A41AA0;
    nLocal3 = -tLocal1.an00[2] * g_0000000148A41AA0 + tLocal1.an00[3] * g_0000000148A41AE0;
    pArg2[1] = sub_000000014440BAF0(nLocal2);
    pArg2[3] = sub_000000014440BAF0(nLocal3);
}
