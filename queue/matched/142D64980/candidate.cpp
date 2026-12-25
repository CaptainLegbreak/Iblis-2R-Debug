// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D64980;
struct Object_142D64980
{
    char _unk0x00[0x8];
};

bool sub_0000000142D5DCB0(void*, void*);   // 0x0000000142D5DCB0

// 0x0000000142D64980
void* sub_0000000142D64980(Object_142D64980* pArg1, Object_142D64980* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142D5DCB0(&pArg3, pArg1))
            break;
    }
    return pArg1;
}
