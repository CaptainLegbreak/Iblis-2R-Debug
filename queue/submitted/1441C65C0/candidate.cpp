// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441C65C0;
struct Object_1441C65C0_1;
struct Object_1441CF2B0_1;
struct Object_1441C65C0_1
{
    char _unk0x00[0x78];
    Object_1441CF2B0_1* p78;                // 0x78
    char _unk0x80[0x160];
    int n1E0;                               // 0x1E0
    int n1E4;                               // 0x1E4
    int n1E8;                               // 0x1E8
    char _unk0x1EC[0x4];
    int n1F0;                               // 0x1F0
    int n1F4;                               // 0x1F4
    int n1F8;                               // 0x1F8
    int n1FC;                               // 0x1FC
    int n200;                               // 0x200
    int n204;                               // 0x204
    int n208;                               // 0x208
    char _unk0x20C[0x4];
    unsigned char n210;                     // 0x210
    char _unk0x211[0x7];
    unsigned char n218;                     // 0x218
};
struct Object_1441C65C0
{
    char _unk0x00[0x8];
    Object_1441C65C0_1* p08;                // 0x08
};

extern int g_0000000148A23B90;   // 0x0000000148A23B90
extern int g_0000000148A23B94;   // 0x0000000148A23B94
extern int g_0000000148A23B98;   // 0x0000000148A23B98
extern int g_0000000148A23B9C;   // 0x0000000148A23B9C
extern int g_0000000148A23BA0;   // 0x0000000148A23BA0
extern int g_0000000148A23BA4;   // 0x0000000148A23BA4
extern int g_0000000148A23BA8;   // 0x0000000148A23BA8
extern int g_0000000148A23BAC;   // 0x0000000148A23BAC
int sub_00000001441CECB0(void*, void*, unsigned int);   // 0x00000001441CECB0
int sub_00000001441CF0E0(void*, long long*, unsigned int);   // 0x00000001441CF0E0
int sub_00000001441CF2B0(Object_1441CF2B0_1*, unsigned int);   // 0x00000001441CF2B0
int sub_00000001441CF3A0(void*, void*, unsigned int);   // 0x00000001441CF3A0

// 0x00000001441C65C0
int sub_00000001441C65C0(Object_1441C65C0* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal1 = 0;
    pArg1->p08->n1E0 = 0;
    pArg1->p08->n1E4 = nArg2;
    pArg1->p08->n1E8 = nArg3;
    int nLocal2 = g_0000000148A23B90;
    int nLocal3;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal3, nLocal2))
        return 0;
    pArg1->p08->n1F0 = nLocal3;
    nLocal1 += nLocal2;
    nLocal2 = g_0000000148A23B94;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal3, g_0000000148A23B94))
        return 0;
    pArg1->p08->n1F4 = nLocal3;
    nLocal1 += nLocal2;
    nLocal2 = g_0000000148A23B98;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal3, g_0000000148A23B98))
        return 0;
    pArg1->p08->n1F8 = nLocal3;
    nLocal1 += nLocal2;
    nLocal2 = g_0000000148A23B9C;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal3, g_0000000148A23B9C))
        return 0;
    pArg1->p08->n1FC = nLocal3;
    nLocal1 += nLocal2;
    nLocal2 = g_0000000148A23BA0;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal3, g_0000000148A23BA0))
        return 0;
    pArg1->p08->n200 = nLocal3;
    nLocal1 += nLocal2;
    nLocal2 = g_0000000148A23BA4;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal3, g_0000000148A23BA4))
        return 0;
    pArg1->p08->n204 = nLocal3 + 1;
    nLocal1 += nLocal2;
    nLocal2 = g_0000000148A23BA8;
    if (!sub_00000001441CECB0(pArg1->p08->p78, &nLocal3, g_0000000148A23BA8))
        return 0;
    pArg1->p08->n208 = nLocal3 + 1;
    nLocal1 += nLocal2;
    nLocal2 = g_0000000148A23BAC;
    if (!sub_00000001441CF0E0(pArg1->p08->p78, (long long*)(&pArg1->p08->n210), g_0000000148A23BAC))
        return 0;
    nLocal1 += nLocal2;
    if (!sub_00000001441CF3A0(pArg1->p08->p78, &pArg1->p08->n218, 16))
        return 0;
    nLocal1 += 128;
    nArg3 = nArg3 - nLocal1 / 8;
    if (!sub_00000001441CF2B0(pArg1->p08->p78, nArg3))
        return 0;
    return 1;
}
