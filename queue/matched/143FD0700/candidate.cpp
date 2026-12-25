// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FD0700;
struct Object_143FD0700
{
    char _unk0x00[0x58];
};

bool sub_0000000143FD1C60(void*, void*);   // 0x0000000143FD1C60

// 0x0000000143FD0700
void* sub_0000000143FD0700(Object_143FD0700* pArg1, Object_143FD0700* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143FD1C60(&pArg3, pArg1))
            break;
    }
    return pArg1;
}
