// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143828710;
struct Object_143828710
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    unsigned int n14;                       // 0x14
    char _unk0x18[0x4];
};

bool GetDebugInfo(void*, int, void*);   // 0x00000001438285C0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143828710
unsigned char GetFirstDebugInfo(long long nArg1, Object_143828710* pArg2, int nArg3, void* pArg4)
{
    unsigned int nLocal1 = (unsigned int)((unsigned long long)(unsigned int)nArg3 / 28);
    for (unsigned int nLocal2 = 0; nLocal2 < nLocal1; ++nLocal2, ++pArg2)
    {
        long long nLocal3 = nArg1 + (unsigned long long)pArg2->n14;
        if (pArg2->n0C == 2 && GetDebugInfo((void*)nLocal3, pArg2->n10, pArg4))
            return 1;
    }
    return 0;
}
