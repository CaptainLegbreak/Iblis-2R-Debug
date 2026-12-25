// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143694BA0;
struct Object_1436A4010_1;
struct Object_1436ACB80;
struct Object_1436ACB80_1;
struct Object_1436ACB80_1
{
    char _unk0x00[0x50];
};
struct Object_1436ACB80
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x14];
};
struct Object_143694BA0
{
    char _unk0x00[0x560];
    int n560;                               // 0x560
    char _unk0x564[0x4];
    void* p568;                             // 0x568
};

extern void* g_00000001482484A0[];   // 0x00000001482484A0
extern void* g_0000000148248510[];   // 0x0000000148248510
extern char g_0000000149ADF990[];   // 0x0000000149ADF990
extern char g_0000000149ADF9B0[];   // 0x0000000149ADF9B0
extern char g_0000000149ADF9D0[];   // 0x0000000149ADF9D0
extern char g_0000000149ADF9E8[];   // 0x0000000149ADF9E8
extern char g_0000000149ADF9F8[];   // 0x0000000149ADF9F8
int sub_000000014367E900(void*, void*);   // 0x000000014367E900
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770
void* sub_00000001436A4010(Object_1436A4010_1*, void*);   // 0x00000001436A4010
int sub_00000001436BD830(void*, void*);   // 0x00000001436BD830

// 0x00000001436ACB80
int sub_00000001436ACB80(Object_143694BA0* pArg1, void* pArg2)
{
    if (pArg1->n560 == 0)
        return 0;
    Object_1436ACB80 tLocal1;
    int nLocal2 = sub_00000001436BD830(pArg1->p568, &tLocal1);
    if (nLocal2 != 0)
    {
        sub_0000000143694BA0(pArg1, g_0000000149ADF990);
        return nLocal2;
    }
    Object_1436ACB80* pLocal3 = &tLocal1;
    void* pLocal4;
    switch (pArg1->n560)
    {
    default:
        return 43;
    case 1:
        pLocal4 = g_0000000149ADF9B0;
        break;
    case 2:
        pLocal4 = g_0000000149ADF9D0;
        break;
    case 3:
        pLocal4 = g_0000000149ADF9E8;
    }
    if (sub_00000001436A4010((Object_1436A4010_1*)pArg1, pLocal4))
        return 0;
    Object_1436ACB80_1 tLocal5;
    sub_000000014369C770((char*)(&tLocal5), 80, (char const*)g_0000000149ADF9F8, pLocal4, g_00000001482484A0[pLocal3->n18 != 0 ? pLocal3->n18 - 1 : 6], pLocal3->n0C, g_0000000148248510[pLocal3->n10], pLocal3->n14 + 0x76C, pLocal3->n08, pLocal3->n04, pLocal3->n00);
    nLocal2 = sub_000000014367E900(pArg2, &tLocal5);
    return nLocal2;
}
