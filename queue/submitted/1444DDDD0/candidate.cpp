// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444DDDD0;
struct Object_1444DDDD0
{
    char _unk0x00[0x10];
    double d10;                             // 0x10
    double d18;                             // 0x18
    char _unk0x20[0xA8];
};

// 0x00000001444DDDD0
int sub_00000001444DDDD0(Object_1444DDDD0* pArg1, Object_1444DDDD0* pArg2, int nArg3)
{
    Object_1444DDDD0* pLocal1 = pArg1;
    double dLocal2 = 0.0;
    double dLocal3 = 0.0;
    int nLocal4 = 0;
    while (pLocal1 < pArg2 && nLocal4 < nArg3)
    {
        dLocal2 += pLocal1->d10;
        dLocal3 += pLocal1->d18;
        ++pLocal1;
        ++nLocal4;
    }
    return (int)(dLocal2 / (0.0 > dLocal3 ? dLocal3 - 1e-06 : dLocal3 + 1e-06));
}
