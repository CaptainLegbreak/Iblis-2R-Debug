// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419F4450;
struct Object_1419F4450
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    unsigned char n03;                      // 0x03
};

extern int g_0000000146016E00[];   // 0x0000000146016E00

// 0x00000001419F4450
int sub_00000001419F4450(int nArg1)
{
    if (nArg1 == 0)
        return -1;
    Object_1419F4450* pLocal1 = (Object_1419F4450*)(&nArg1);
    if (pLocal1->n00 > 0)
        return g_0000000146016E00[(unsigned long long)(unsigned int)pLocal1->n00];
    if (pLocal1->n01 > 0)
        return g_0000000146016E00[(unsigned long long)(unsigned int)pLocal1->n01] + 8;
    if (pLocal1->n02 > 0)
        return g_0000000146016E00[(unsigned long long)(unsigned int)pLocal1->n02] + 16;
    if (pLocal1->n03 > 0)
        return g_0000000146016E00[(unsigned long long)(unsigned int)pLocal1->n03] + 24;
    return -1;
}
