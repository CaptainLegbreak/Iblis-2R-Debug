// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef bool (*Fn_143540C80)(void*, void*);
struct Object_143540C80;
struct Object_143540C80
{
    char _unk0x00[0x20];
};

// 0x0000000143540C80
void* sub_0000000143540C80(Object_143540C80* pArg1, Object_143540C80* pArg2, void** pArg3, Fn_143540C80 pArg4)
{
    while (pArg1 != pArg2)
    {
        Object_143540C80* pLocal1 = pArg1;
        pLocal1 = &pLocal1[(pArg2 - pArg1) / 2];
        if (pArg4(pLocal1, *pArg3))
        {
            pArg1 = pLocal1;
            ++pArg1;
        }
        else
            pArg2 = pLocal1;
    }
    return pArg1;
}
