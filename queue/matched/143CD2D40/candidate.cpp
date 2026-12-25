// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CD2D40;
struct Object_143CD2D40
{
    char _unk0x00[0xE8];
};

bool sub_0000000143CD78D0(void*, void*);   // 0x0000000143CD78D0

// 0x0000000143CD2D40
void* sub_0000000143CD2D40(Object_143CD2D40* pArg1, Object_143CD2D40* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000143CD78D0(&pArg3, pArg1))
            break;
    }
    return pArg1;
}
