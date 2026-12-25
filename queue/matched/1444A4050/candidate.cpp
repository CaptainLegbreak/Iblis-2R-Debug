// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444A4050;
struct Object_1444A4050_1;
struct Object_1444A4050_1
{
    char _unk0x00[0x1A8];
    Object_1444A4050** p1A8;                // 0x1A8
    char _unk0x1B0[0xA8];
    int n258;                               // 0x258
};
struct Object_1444A4050
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

extern int g_0000000148A31B10[];   // 0x0000000148A31B10
int sub_00000001444A3FE0(void*);   // 0x00000001444A3FE0

// 0x00000001444A4050
int sub_00000001444A4050(int nArg1, Object_1444A4050_1* pArg2)
{
    Object_1444A4050* pLocal1 = pArg2->p1A8[0];
    if (nArg1 != 0 || pArg2->n258 != 0 || sub_00000001444A3FE0(pLocal1))
        return 0;
    return g_0000000148A31B10[(unsigned long long)(unsigned int)pLocal1->n01];
}
