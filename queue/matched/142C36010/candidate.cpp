// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

int sub_0000000142C5A6F0(int);   // 0x0000000142C5A6F0
int sub_0000000142C5D9C0(int, int, int);   // 0x0000000142C5D9C0
int sub_0000000142C790D0(int);   // 0x0000000142C790D0

// 0x0000000142C36010
int sub_0000000142C36010(float fArg1, unsigned char nArg2)
{
    unsigned int nLocal1;
    memcpy(&nLocal1, (const void*)(&fArg1), 4);
    int nLocal2 = nLocal1 >> 16 & 0x8000;
    nLocal1 &= 0x7FFFFFFF;
    if (nLocal1 >= 0x7F800000)
        return nLocal2 | 0x7C00 | (nLocal1 > 0x7F800000 ? nLocal1 >> 13 & 0x3FF | 0x200 : 0);
    if (nLocal1 >= 0x47800000)
        return sub_0000000142C5A6F0(nLocal2);
    if (nLocal1 >= 0x38800000)
        return sub_0000000142C5D9C0(nLocal2 | (nLocal1 >> 23) - 112 << 10 | nLocal1 >> 13 & 0x3FF, nLocal1 >> 12 & 1, nLocal1 & 0xFFF ? 1 : 0);
    if (nLocal1 >= 0x33000000)
    {
        int nLocal3 = 125 - (nLocal1 >> 23);
        nLocal1 = nLocal1 & 0x7FFFFF | 0x800000;
        return sub_0000000142C5D9C0(nLocal2 | nLocal1 >> nLocal3 + 1, nLocal1 >> nLocal3 & 1, nLocal1 & (1 << nLocal3) - 1 ? 1 : 0);
    }
    if (nLocal1 != 0)
        return sub_0000000142C790D0(nLocal2);
    return nLocal2;
}
