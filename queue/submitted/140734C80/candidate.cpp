// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140734C80;
struct Object_140734C80
{
    void* _unk0x00[29];
};

bool sub_0000000140735760(void*, void*);   // 0x0000000140735760

// 0x0000000140734C80
void* sub_0000000140734C80(Object_140734C80* pArg1, Object_140734C80* pArg2, int nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_140734C80 tLocal1;
        tLocal1 = *pArg1;
        if (sub_0000000140735760(&nArg3, &tLocal1))
            break;
    }
    return pArg1;
}
