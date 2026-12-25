// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C72AF0;
struct Object_140C72AF0
{
    char _unk0x00[0x8];
};

bool sub_0000000140C71BA0(void*, void*);   // 0x0000000140C71BA0
void* sub_0000000140C72910(void*);   // 0x0000000140C72910
void* sub_0000000140C73100(void*, void*);   // 0x0000000140C73100

// 0x0000000140C72AF0
void* sub_0000000140C72AF0(Object_140C72AF0* pArg1, Object_140C72AF0* pArg2, void* pArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (sub_0000000140C71BA0(pArg1, pArg3))
            break;
    }
    Object_140C72AF0* pLocal1 = pArg1;
    for (; pArg1 != pArg2; ++pArg1)
    {
        if (!sub_0000000140C71BA0(pArg1, pArg3))
        {
            Object_140C72AF0* pLocal2 = pLocal1;
            ++pLocal1;
            sub_0000000140C73100(pLocal2, sub_0000000140C72910(pArg1));
        }
    }
    return pLocal1;
}
