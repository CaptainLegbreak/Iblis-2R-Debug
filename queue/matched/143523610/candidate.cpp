// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
int sub_0000000143526BE0(void*, int);   // 0x0000000143526BE0
void* sub_0000000143527160(void*);   // 0x0000000143527160
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0
void sub_00000001435288D0(void*);   // 0x00000001435288D0

// 0x0000000143523610
void sub_0000000143523610(Object_1435287D0* pArg1, void* pArg2, int nArg3)
{
    unsigned int nLocal1 = (unsigned int)nArg3 / 32;
    int nLocal2 = (unsigned int)nArg3 % 32;
    unsigned int nLocal3 = (int)sub_0000000143527160(pArg2) + nLocal1 + 1;
    unsigned int nLocal4 = nLocal3;
    while (nLocal4-- != 0)
    {
        int nLocal5 = 0;
        if (nLocal4 >= nLocal1)
            nLocal5 += sub_0000000143526BE0(pArg2, nLocal4 - nLocal1) << nLocal2;
        if (nLocal4 > nLocal1 && nLocal2 != 0)
            nLocal5 = nLocal5 + ((unsigned int)sub_0000000143526BE0(pArg2, nLocal4 - nLocal1 - 1) >> 32 - nLocal2);
        *(int*)sub_0000000143526B90(pArg1, nLocal4) = nLocal5;
    }
    sub_00000001435287D0(pArg1, nLocal3);
    sub_00000001435288D0(pArg1);
}
