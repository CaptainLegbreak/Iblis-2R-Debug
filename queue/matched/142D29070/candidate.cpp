// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D29070;
struct Object_142D29070
{
    char _unk0x00[0x1928];
};

int sub_0000000142D18470(void*, void*);   // 0x0000000142D18470
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D29070
void* sub_0000000142D29070(Object_142D29070* pArg1, Object_142D29070* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142D18470(&nArg3, pArg1))
            break;
    }
    return pArg1;
}
