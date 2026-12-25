// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FB4770;
struct Object_142FB4770
{
    char _unk0x00[0x10];
};

bool sub_0000000142D16B90(void*, void*);   // 0x0000000142D16B90

// 0x0000000142FB4770
void* sub_0000000142FB4770(Object_142FB4770* pArg1, Object_142FB4770* pArg2, void** pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142D16B90(pArg1, *pArg3))
            break;
    }
    return pArg1;
}
