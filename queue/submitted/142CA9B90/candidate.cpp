// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA9B90;
struct Object_142CA9B90
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    int n10;                                // 0x10
};

bool sub_0000000142CC47B0(void*, int);   // 0x0000000142CC47B0

// 0x0000000142CA9B90
void* sub_0000000142CA9B90(Object_142CA9B90* pArg1)
{
    ++pArg1->n10;
    for (; pArg1->n10 < pArg1->n08; ++pArg1->n10)
    {
        void* pLocal1;
        if ((pLocal1 = pArg1->p00, sub_0000000142CC47B0(pLocal1, pArg1->n10)))
            break;
    }
    return pArg1;
}
