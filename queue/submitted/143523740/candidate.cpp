// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
int sub_0000000143527590(void*, int);   // 0x0000000143527590
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143523740
void sub_0000000143523740(Object_1435287D0* pArg1, void* pArg2, int nArg3)
{
    int nLocal1 = (unsigned int)nArg3 / 32;
    int nLocal2 = (unsigned int)nArg3 % 32;
    int nLocal3 = 0;
    nLocal3 = 0;
    for (; sub_0000000143527590(pArg2, nLocal3 + nLocal1); ++nLocal3)
    {
        int nLocal4 = 0;
        nLocal4 = nLocal4 + ((unsigned int)sub_0000000143526BE0(pArg2, nLocal3 + nLocal1) >> nLocal2);
        if (nLocal2 != 0)
            nLocal4 += sub_0000000143526BE0(pArg2, nLocal3 + nLocal1 + 1) << 32 - nLocal2;
        *(int*)sub_0000000143526B90(pArg1, nLocal3) = nLocal4;
    }
    sub_00000001435287D0(pArg1, nLocal3);
}
