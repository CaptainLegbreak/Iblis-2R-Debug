// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143540970;
struct Object_143540970
{
    char _unk0x00[0x20];
};

bool sub_0000000143542920(void*, void*);   // 0x0000000143542920

// 0x0000000143540970
void* sub_0000000143540970(Object_143540970* pArg1, Object_143540970* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143542920(pArg1, pArg3))
            break;
    }
    return pArg1;
}
