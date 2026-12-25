// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C92CB0;
struct Object_140C92CB0
{
    char _unk0x00[0x90];
};

bool sub_0000000140C925B0(void*, void*);   // 0x0000000140C925B0
void* sub_0000000140C92B70(void*);   // 0x0000000140C92B70

// 0x0000000140C92CB0
void* sub_0000000140C92CB0(Object_140C92CB0* pArg1, Object_140C92CB0* pArg2, int nArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000140C925B0(&nArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_140C92CB0* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000140C925B0(&nArg3, pArg1))
        {
            *pLocal1 = *(Object_140C92CB0*)sub_0000000140C92B70(pArg1);
            ++pLocal1;
        }
    }
    return pLocal1;
}
