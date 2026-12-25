// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D8A310;
struct Object_142D8A310
{
    void* _unk0x00[9];
};

bool sub_0000000142D92520(void*, void*);   // 0x0000000142D92520

// 0x0000000142D8A310
void* sub_0000000142D8A310(Object_142D8A310* pArg1, Object_142D8A310* pArg2, unsigned char nArg3)
{
    for (; pArg1 != pArg2; ++pArg1)
    {
        Object_142D8A310 tLocal1;
        tLocal1 = *pArg1;
        if (sub_0000000142D92520(&nArg3, &tLocal1))
            break;
    }
    return pArg1;
}
