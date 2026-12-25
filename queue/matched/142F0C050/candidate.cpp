// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0C050;
struct Object_142F0C050
{
    char _unk0x00[0x20];
};

bool sub_0000000142F0FA00(void*, void*);   // 0x0000000142F0FA00

// 0x0000000142F0C050
void* sub_0000000142F0C050(Object_142F0C050* pArg1, Object_142F0C050* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000142F0FA00(&pArg3, pArg1))
            break;
    }
    return pArg1;
}
