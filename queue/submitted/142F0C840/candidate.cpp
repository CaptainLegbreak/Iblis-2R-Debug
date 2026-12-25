// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F0C840;
struct Object_142F0C840
{
    char _unk0x00[0x120];
};

void* sub_0000000142F0C460(void*);   // 0x0000000142F0C460
void* sub_0000000142F0EF30(void*, void*);   // 0x0000000142F0EF30
bool sub_0000000142F10280(void*, void*);   // 0x0000000142F10280

// 0x0000000142F0C840
void* sub_0000000142F0C840(Object_142F0C840* pArg1, Object_142F0C840* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000142F10280(&pArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_142F0C840* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000142F10280(&pArg3, pArg1))
        {
            Object_142F0C840* pLocal2 = pLocal1;
            ++pLocal1;
            sub_0000000142F0EF30(pLocal2, sub_0000000142F0C460(pArg1));
        }
    }
    return pLocal1;
}
