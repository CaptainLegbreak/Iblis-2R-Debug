// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144472640;
struct Object_1444727E0;

int sub_0000000144472640(Object_144472640*, int);   // 0x0000000144472640
void sub_0000000144472670(void*, int);   // 0x0000000144472670
int sub_00000001444727E0(Object_1444727E0*, int);   // 0x00000001444727E0

// 0x0000000144473AF0
int sub_0000000144473AF0(Object_144472640* pArg1, int nArg2)
{
    if (nArg2 & 0x230000)
    {
        int nLocal1 = 7;
        if (nArg2 & 0x10000)
            nLocal1 ^= 1;
        if (nArg2 & 0x20000)
            nLocal1 ^= 2;
        if (nArg2 & 0x200000)
            nLocal1 ^= 4;
        sub_0000000144472640(pArg1, nLocal1);
    }
    if (nArg2 & 0x1CC0000)
    {
        int nLocal2 = 7;
        if (nArg2 & 0x40000)
            nLocal2 ^= 1;
        if (nArg2 & 0x400000)
            nLocal2 ^= 2;
        if (nArg2 & 0x800000)
            nLocal2 ^= 4;
        sub_0000000144472670(pArg1, nLocal2);
    }
    if (nArg2 & 0x100000)
        return sub_00000001444727E0((Object_1444727E0*)pArg1, 0);
}
