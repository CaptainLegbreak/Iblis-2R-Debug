// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DCF970;
struct Object_142DCF970
{
    char _unk0x00[0x7F8];
};

bool sub_0000000142DACBB0(void*, void*);   // 0x0000000142DACBB0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142DCF970
void* sub_0000000142DCF970(Object_142DCF970* pArg1, Object_142DCF970* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142DACBB0(&pArg3, pArg1))
            break;
    }
    return pArg1;
}
