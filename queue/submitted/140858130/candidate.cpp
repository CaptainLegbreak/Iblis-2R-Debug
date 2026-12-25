// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void sub_0000000140857F40(void*, int, int, int, unsigned short);   // 0x0000000140857F40
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int sub_0000000140AF3920(unsigned char, void*, void*, int, int);   // 0x0000000140AF3920
int sub_0000000140AF3AD0(unsigned char, void*, void*, int, int);   // 0x0000000140AF3AD0
bool sub_0000000140AF3C80(unsigned char, int);   // 0x0000000140AF3C80

// 0x0000000140858130
void sub_0000000140858130(unsigned char nArg1, UNIT* pArg2, void* pArg3, int nArg4, void* pArg5, int nArg6, int nArg7, unsigned short nArg8)
{
    int nLocal1 = sub_0000000140AF3920(nArg1, nullptr, pArg2, nArg6, nArg7) >> 8;
    int nLocal2 = sub_0000000140AF3AD0(nArg1, nullptr, pArg2, nArg6, nArg7) >> 8;
    if (nLocal1 != 0 || nLocal2 != 0)
        sub_0000000140857F40(pArg3, nLocal1, nLocal2, sub_0000000140AF3C80(UnitGetGameVersion((UNIT const*)pArg2), nArg6), nArg8);
}
