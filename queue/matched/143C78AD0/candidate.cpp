// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C78AD0;
struct Object_143C78AD0
{
    char _unk0x00[0x58];
};

void* sub_0000000143C784B0(void*);   // 0x0000000143C784B0
void* sub_0000000143C7CE60(void*, void*);   // 0x0000000143C7CE60
bool sub_0000000143C7DF70(void*, void*);   // 0x0000000143C7DF70

// 0x0000000143C78AD0
void* sub_0000000143C78AD0(Object_143C78AD0* pArg1, Object_143C78AD0* pArg2, void* pArg3)
{
    for (;;)
    {
        if (pArg1 == pArg2)
            return pArg1;
        if (sub_0000000143C7DF70(&pArg3, pArg1))
            break;
        ++pArg1;
    }
    Object_143C78AD0* pLocal1 = pArg1;
    while ((++pArg1) != pArg2)
    {
        if (!sub_0000000143C7DF70(&pArg3, pArg1))
        {
            Object_143C78AD0* pLocal2 = pLocal1;
            ++pLocal1;
            sub_0000000143C7CE60(pLocal2, sub_0000000143C784B0(pArg1));
        }
    }
    return pLocal1;
}
