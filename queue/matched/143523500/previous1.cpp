// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435287D0;

void* sub_0000000143526B90(void*, int);   // 0x0000000143526B90
void sub_00000001435287D0(Object_1435287D0*, int);   // 0x00000001435287D0

// 0x0000000143523500
void sub_0000000143523500(Object_1435287D0* pArg1, int nArg2)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < (unsigned int)nArg2 / 32; ++nLocal1)
    {
        *(int*)sub_0000000143526B90(pArg1, nLocal1) = 0;
    }
    unsigned int nLocal2 = nLocal1;
    int nLocal3 = 1 << (unsigned int)nArg2 % 32;
    *(int*)sub_0000000143526B90(pArg1, nLocal2) = nLocal3;
    ++nLocal1;
    sub_00000001435287D0(pArg1, nLocal1);
}
