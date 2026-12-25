// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143540900;
struct Object_143540900
{
    char _unk0x00[0x38];
};

bool sub_00000001435428F0(void*, void*);   // 0x00000001435428F0

// 0x0000000143540900
void* sub_0000000143540900(Object_143540900* pArg1, Object_143540900* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001435428F0(pArg1, pArg3))
            break;
    }
    return pArg1;
}
