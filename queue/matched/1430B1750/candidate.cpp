// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1430B1750;
struct Object_1430B1750
{
    char _unk0x00[0x2A0];
};

bool sub_00000001430B25B0(void*, void*);   // 0x00000001430B25B0

// 0x00000001430B1750
void* sub_00000001430B1750(Object_1430B1750* pArg1, Object_1430B1750* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_00000001430B25B0(pArg3, pArg1))
            break;
    }
    return pArg1;
}
